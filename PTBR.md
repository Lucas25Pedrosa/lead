# Lead 2.0.3 — Português (Brasil) 🇧🇷

Esta branch parte da tag oficial **v2.0.3** da [Lead](https://github.com/w3ltyyy/lead/releases/tag/v2.0.3) e preserva a implementação da tradução em arquivos próprios.

- Idioma nativo: `pt-BR` (interno); nome exibido: **Português** 🇧🇷.
- Biblioteca gerada: **uma única `Lead.dylib` com tradução integrada**.
- Tradução de recursos: `Sources/tgapi/UI/LeadPTBRFeatureStrings.h` (92 chaves).
- Tradução de menus: `Sources/tgapi/UI/LeadPTBRUIStrings.h` (135 chaves).
- Tradução das adições 2.0.2/2.0.3: `Sources/tgapi/UI/LeadPTBR203Strings.h` (39 chaves).
- `PTBRLocalization.xm` integra as três tabelas na seleção nativa de idiomas e mostra **Português** no seletor e no resumo do menu principal, sem alterar `Lead.m`.
- Corrigidos textos do diagnóstico para manter os parâmetros `%ld`, `%d` e `%@`.
- `tools/validate_ptbr.py` verifica cobertura e formatação antes da compilação.
- O workflow **Build Lead PT-BR** compila nesta branch `pt-br-2.0.3`.

As branches anteriores `main` e `pt-br` estão preservadas. Não substituir a fórmula Lead 2.0.2 no Bot Injector antes dos testes reais no Telegram e Swiftgram.

O repositório upstream não apresenta arquivo de licença explícito. É preciso esclarecer os direitos de redistribuição antes de publicar binários personalizados.
