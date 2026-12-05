# Lead 2.0.4 — Português (Brasil) 🇧🇷

Branch baseada no código-fonte oficial da [Lead v2.0.4 (build 123)](https://github.com/w3ltyyy/lead/releases/tag/v2.0.4), com a camada brasileira preservada em arquivos próprios.

- **Idioma:** `pt-BR`, exibido como **Português** 🇧🇷 no seletor e no menu.
- **Binário:** uma única `Lead.dylib`, sem `LeadPTBR.dylib` extra.
- **Base oficial:** todas as mudanças da v2.0.4, incluindo Anti-Revoke por tipo de conversa, exceções por chat, preservação de histórico apagado para ambos, notificações de exclusão, integração de App Groups e proteção contra Rust MTProto.
- **Tradução herdada:** `LeadPTBRFeatureStrings.h`, `LeadPTBRUIStrings.h` e `LeadPTBR203Strings.h`.
- **Tradução 2.0.4:** `LeadPTBR204Strings.h` acrescenta 51 strings oficiais novas, preservando os parâmetros de formatação.
- **Integração:** `PTBRLocalization.xm` mantém o código original intacto, com a linha de idioma atualizada para seção 2/linha 2 na versão 2.0.4.
- **Validação:** `tools/validate_ptbr.py` compara a cobertura e os parâmetros de formatação; `.github/workflows/ptbr-build.yml` executa a compilação em macOS com Theos.

A branch `pt-br-2.0.3` e as versões anteriores permanecem preservadas. A fórmula experimental atual do injector também não é alterada até validar o novo binário.

O upstream não apresenta arquivo de licença explícito; os direitos de redistribuição devem ser esclarecidos antes de publicar binários personalizados.
