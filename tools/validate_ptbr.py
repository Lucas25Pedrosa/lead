#!/usr/bin/env python3
"""Valida cobertura pt-BR e parâmetros de formatação do Lead 2.0.4."""
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent / "Sources" / "tgapi" / "UI"
PAIR = re.compile(r'@"([A-Z0-9_]+)"\s*:\s*@"((?:\\.|[^"\\])*)"')
FORMAT = re.compile(r"%(?:\d+\$)?[-+#0-9. ]*(?:ll|l|z|hh|h)?[a-zA-Z@]")

def extract(filename):
    return dict(PAIR.findall((ROOT / filename).read_text(encoding="utf-8")))

original = {**extract("EmbeddedLangs.h"), **extract("LeadUIStrings.h")}
portuguese = {
    **extract("LeadPTBRUIStrings.h"),
    **extract("LeadPTBRFeatureStrings.h"),
    **extract("LeadPTBR203Strings.h"),
    **extract("LeadPTBR204Strings.h"),
}
missing = sorted(set(original) - set(portuguese))
mismatched = [
    (key, FORMAT.findall(original[key].replace("%%", "")),
     FORMAT.findall(portuguese[key].replace("%%", "")))
    for key in sorted(set(original) & set(portuguese))
    if FORMAT.findall(original[key].replace("%%", ""))
    != FORMAT.findall(portuguese[key].replace("%%", ""))
]
assert len(original) >= 300, f"Corpus original incompleto: {len(original)}"
assert not missing, f"Chaves sem tradução: {missing}"
assert not mismatched, f"Parâmetros incompatíveis: {mismatched}"
localization_source = (ROOT / "PTBRLocalization.xm").read_text(encoding="utf-8")
assert '"pt-BR"' in localization_source, "Código interno pt-BR ausente"
assert '@"name" : @"Português"' in localization_source, "Nome do seletor inválido"
assert 'showValue:@"Português" chevron:YES' in localization_source, "Resumo do idioma inválido"
assert "indexPath.section == 2 && indexPath.row == 2" in localization_source, "Linha de idioma incompatível com a 2.0.4"
assert "LeadPTBR204Strings()" in localization_source, "Traduções 2.0.4 não integradas"
print(f"✅ {len(original)} chaves oficiais cobertas; {len(portuguese)} traduções presentes.")
print("✅ Formatação de mensagens e seletor pt-BR validados.")
