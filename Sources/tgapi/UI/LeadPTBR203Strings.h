#import <Foundation/Foundation.h>

// Chaves adicionadas na Lead 2.0.2 e revisadas para 2.0.3.
// The original 2.0 Portuguese tables remain in Sources/tgapi/UI/.
// Keep format placeholders compatible with upstream call sites.
static inline NSDictionary<NSString *, NSString *> *LeadPTBR203Strings(void) {
    return @{
        // Compatibility Check, Telegram / Swiftgram / Turrit
        @"UI_COMPAT_TITLE": @"Verificação de compatibilidade",
        @"UI_COMPAT_SUBTITLE": @"O que funciona do Lead neste aplicativo",
        @"UI_COMPAT_FOOTER": @"As verificações são feitas em tempo real. Alguns resultados podem aparecer após alguns minutos. Use o botão acima para copiar um relatório e enviá-lo ao desenvolvedor.",
        @"UI_COMPAT_SUMMARY_FAILED": @"Alguns recursos não estão funcionando",
        @"UI_COMPAT_SUMMARY_WARNING": @"Alguns recursos podem não funcionar",
        @"UI_COMPAT_SUMMARY_OK": @"Nenhum problema encontrado",

        @"UI_COMPAT_API": @"Versão da API",
        @"UI_COMPAT_API_UNKNOWN": @"Não foi possível identificar a API",
        @"UI_COMPAT_API_OLD": @"Este cliente usa a API %ld; o Lead entende as versões %d–%d. A proteção contra exclusão, as mensagens temporárias, o salvamento de conteúdo protegido, o histórico de edições, os registros e os Stories não funcionarão. Atualize o aplicativo.",
        @"UI_COMPAT_API_NEW": @"Este cliente usa a API %ld, mais recente que as versões conhecidas pelo Lead (%d–%d). Algumas respostas podem não ser interpretadas, e os recursos correspondentes não serão aplicados.",
        @"UI_COMPAT_API_OK": @"API %ld, compatível com o Lead.",

        @"UI_COMPAT_NETWORK": @"Interceptações de rede",
        @"UI_COMPAT_NETWORK_MISSING": @"Interceptações de rede indisponíveis",
        @"UI_COMPAT_NETWORK_OK": @"Funcionando, %lld solicitações até agora.",
        @"UI_COMPAT_WAIT": @"Aguarde um instante e abra esta página novamente.",

        @"UI_COMPAT_PARSER": @"Análise de respostas",
        @"UI_COMPAT_PARSER_IDLE": @"Nada para verificar ainda: ative um recurso em Mensagens ou Conteúdo.",
        @"UI_COMPAT_PARSER_OK": @"Sem erros, %ld respostas analisadas.",
        @"UI_COMPAT_PARSER_FAILED": @"Não foi possível interpretar %ld de %ld respostas (último tipo: %@). A proteção contra exclusão, a autodestruição e a remoção de restrições não serão aplicadas a essas respostas.",

        @"UI_COMPAT_EXTENSION": @"Extensão de notificações",
        @"UI_COMPAT_EXTENSION_NOT_INJECTED": @"O Lead não está carregado na extensão de notificações.",
        @"UI_COMPAT_EXTENSION_NONE": @"Esta versão não possui extensão de notificações.",
        @"UI_COMPAT_EXTENSION_NO_GROUP": @"App Groups indisponíveis para a extensão de notificações.",
        @"UI_COMPAT_EXTENSION_OK": @"Funcionando: %ld respostas alteradas, última em %@.",
        @"UI_COMPAT_EXTENSION_READY": @"Pronto, ainda não foi necessário alterar nada.",

        @"UI_COMPAT_MESSAGES": @"Marcações de mensagens",
        @"UI_COMPAT_MESSAGES_IDLE": @"Abra uma conversa para preencher esta verificação.",
        @"UI_COMPAT_MESSAGES_OK": @"%ld mensagens reconhecidas.",
        @"UI_COMPAT_MESSAGES_PARTIAL": @"Não foi possível identificar a conversa de %ld entre %ld mensagens; nesses casos, os indicadores de exclusão e edição não aparecerão.",

        @"UI_COMPAT_SCREENS": @"Telas do Telegram",
        @"UI_COMPAT_SCREENS_OK": @"Telas compatíveis identificadas",
        @"UI_COMPAT_SCREENS_MISSING": @"Algumas telas esperadas não foram encontradas",

        // Settings added to Lead 2.0.2
        @"UI_SENSITIVE_TITLE": @"Mostrar conteúdo para maiores de 18 anos",
        @"UI_SENSITIVE_SUBTITLE": @"Configuração de conta que o Telegram oculta no iOS. O servidor decide se ela pode ser aplicada à conta atual.",
        @"UI_SENSITIVE_FAILED": @"Não foi possível alterar esta configuração da conta.",
        @"UI_FAKE_DEVICE_TITLE": @"Personalizar nome do dispositivo",
        @"UI_FAKE_DEVICE_SUBTITLE": @"Altera como o dispositivo aparece nas sessões do Telegram.",
        @"UI_DEVICE_NAME": @"Nome do dispositivo",
        @"UI_DEVICE_NAME_HINT": @"Como este dispositivo aparece nas sessões. Aplicado após reiniciar."
    };
}
