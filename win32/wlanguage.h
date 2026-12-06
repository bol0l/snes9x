/*****************************************************************************\
     Snes9x - Portable Super Nintendo Entertainment System (TM) emulator.
                This file is licensed under the Snes9x License.
   For further information, consult the LICENSE file in the root directory.
\*****************************************************************************/

/* This is where all the GUI text strings will eventually end up */

#define WINDOW_TITLE TEXT("Snes9x")

// the windows registry is no longer used
//#define MY_REG_KEY   "Software\\Emulators\\Snes9x"
//#define REG_KEY_VER  "1.31"

#define DISCLAIMER_TEXT        TEXT("Snes9x v%s para Windows.\r\n\
(c) Copyright 1996 - 2002  Gary Henderson and Jerremy Koot (jkoot@snes9x.com)\r\n\
(c) Copyright 2002 - 2004  Matthew Kendora\r\n\
(c) Copyright 2002 - 2005  Peter Bortas\r\n\
(c) Copyright 2004 - 2005  Joel Yliluoma\r\n\
(c) Copyright 2001 - 2006  John Weidman\r\n\
(c) Copyright 2002 - 2010  Brad Jorsch, funkyass, Kris Bleakley, Nach, zones\r\n\
(c) Copyright 2006 - 2007  nitsuja\r\n\
(c) Copyright 2009 - 2023  BearOso, OV2\r\n\r\n\
Autores da versão Windows: Matthew Kendora, funkyass, nitsuja, Nach, blip, OV2.\r\n\r\n\
O Snes9x é um emulador do Super Nintendo\r\n\
que permite jogar a maioria dos jogos de\r\n\
SNES no seu PC.\r\n\r\n\
Visite http://www.snes9x.com para\r\n\
novidades e ajuda sobre o Snes9x.\r\n\r\n\
Nintendo é marca registrada.\r\n\r\nTradução para português (Brasil) e ajustes para jogar na TV.")


#define APP_NAME TEXT("Snes9x")
// possible global strings
#define SNES9X_INFO TEXT("Snes9x: Informação")
#define SNES9X_WARN TEXT("Snes9x: ATENÇÃO!")
#define SNES9X_DXS TEXT("Snes9x: DirectSound")
#define SNES9X_SNDQ TEXT("Snes9x: Pergunta sobre som")
#define SNES9X_NP_ERROR TEXT("Snes9x: Erro de NetPlay")
#define BUTTON_OK TEXT("&OK")
#define BUTTON_CANCEL TEXT("&Cancelar")

// Gamepad Dialog Strings
#define INPUTCONFIG_TITLE TEXT("Configuração do controle")
#define INPUTCONFIG_JPTOGGLE TEXT("Ativado")
//#define INPUTCONFIG_DIAGTOGGLE "Toggle Diagonals"
//#define INPUTCONFIG_OK "&OK"
//#define INPUTCONFIG_CANCEL "&Cancel"
#define INPUTCONFIG_JPCOMBO TEXT("Controle nº %d")
#define INPUTCONFIG_LABEL_UP TEXT("Cima")
#define INPUTCONFIG_LABEL_DOWN TEXT("Baixo")
#define INPUTCONFIG_LABEL_LEFT TEXT("Esquerda")
#define INPUTCONFIG_LABEL_RIGHT TEXT("Direita")
#define INPUTCONFIG_LABEL_A TEXT("A")
#define INPUTCONFIG_LABEL_B TEXT("B")
#define INPUTCONFIG_LABEL_X TEXT("X")
#define INPUTCONFIG_LABEL_Y TEXT("Y")
#define INPUTCONFIG_LABEL_L TEXT("L")
#define INPUTCONFIG_LABEL_R TEXT("R")
#define INPUTCONFIG_LABEL_START TEXT("Start")
#define INPUTCONFIG_LABEL_SELECT TEXT("Select")
#define INPUTCONFIG_LABEL_UPLEFT TEXT("Cima-E")
#define INPUTCONFIG_LABEL_UPRIGHT TEXT("Cima-D")
#define INPUTCONFIG_LABEL_DOWNRIGHT TEXT("Baixo-D")
#define INPUTCONFIG_LABEL_DOWNLEFT TEXT("Baixo-E")
#define INPUTCONFIG_LABEL_BLUE TEXT("Azul: o botão já está em uso.\nRosa: conflita com um atalho.\nVermelho: reservado pelo Windows.\nEsc desativa um botão.")
#define INPUTCONFIG_LABEL_UNUSED TEXT("")
#define INPUTCONFIG_LABEL_CLEAR_TOGGLES_AND_TURBO TEXT("Limpar tudo")
#define INPUTCONFIG_LABEL_MAKE_TURBO TEXT("Turbo temp.")
#define INPUTCONFIG_LABEL_MAKE_HELD TEXT("Segurar")
#define INPUTCONFIG_LABEL_MAKE_TURBO_HELD TEXT("Disparo auto.")
#define INPUTCONFIG_LABEL_CONTROLLER_TURBO_PANEL_MOD TEXT(" Turbo")

// Hotkeys Dialog Strings
#define HOTKEYS_TITLE TEXT("Configuração de atalhos")
#define HOTKEYS_CONTROL_MOD "Ctrl + "
#define HOTKEYS_SHIFT_MOD "Shift + "
#define HOTKEYS_ALT_MOD "Alt + "
#define HOTKEYS_LABEL_BLUE TEXT("Azul: o atalho já está em uso.\nRosa: conflita com um botão do jogo.\nVermelho: reservado pelo Windows.\nEsc desativa um atalho.")
#define HOTKEYS_HKCOMBO TEXT("Página %d")
#define HOTKEYS_LABEL_1_1 TEXT("Velocidade +:")
#define HOTKEYS_LABEL_1_2 TEXT("Velocidade -:")
#define HOTKEYS_LABEL_1_3 TEXT("Pausar:")
#define HOTKEYS_LABEL_1_4 TEXT("Acelerar (fixo):")
#define HOTKEYS_LABEL_1_5 TEXT("Acelerar (segurar):")
#define HOTKEYS_LABEL_1_6 TEXT("Voltar no tempo:")
#define HOTKEYS_LABEL_1_7 TEXT("Pular quadros +:")
#define HOTKEYS_LABEL_1_8 TEXT("Pular quadros -:")
#define HOTKEYS_LABEL_1_9 TEXT("Som mudo:")
#define HOTKEYS_LABEL_1_10 TEXT("Ligar trapaças:")
#define HOTKEYS_LABEL_1_11 TEXT("Sair do Snes9x:")
#define HOTKEYS_LABEL_1_12 TEXT("Reiniciar jogo:")
#define HOTKEYS_LABEL_1_13 TEXT("Capturar tela:")
#define HOTKEYS_LABEL_1_14 TEXT("Avançar quadro:")

#define HOTKEYS_LABEL_2_1 TEXT("Camada gráfica 1:")
#define HOTKEYS_LABEL_2_2 TEXT("Camada gráfica 2:")
#define HOTKEYS_LABEL_2_3 TEXT("Camada gráfica 3:")
#define HOTKEYS_LABEL_2_4 TEXT("Camada gráfica 4:")
#define HOTKEYS_LABEL_2_5 TEXT("Camada de sprites:")
#define HOTKEYS_LABEL_2_6 TEXT("Janelas recorte:")
#define HOTKEYS_LABEL_2_7 TEXT("Transparência:")
#define HOTKEYS_LABEL_2_8 TEXT("Fundo (backdrop):")
#define HOTKEYS_LABEL_2_9 TEXT("Pausa SuperScope:")
#define HOTKEYS_LABEL_2_10 TEXT("Trocar disposit.:")
#define HOTKEYS_LABEL_2_11 TEXT("Inverter controles:")
#define HOTKEYS_LABEL_2_12 TEXT("Mostrar botões:")
#define HOTKEYS_LABEL_2_13 TEXT("Cont. de quadros:")
#define HOTKEYS_LABEL_2_14 TEXT("Vídeo só leitura:")

#define HOTKEYS_LABEL_3_1 TEXT("Turbo A:")
#define HOTKEYS_LABEL_3_2 TEXT("Turbo B:")
#define HOTKEYS_LABEL_3_3 TEXT("Turbo Y:")
#define HOTKEYS_LABEL_3_4 TEXT("Turbo X:")
#define HOTKEYS_LABEL_3_5 TEXT("Turbo L:")
#define HOTKEYS_LABEL_3_6 TEXT("Turbo R:")
#define HOTKEYS_LABEL_3_7 TEXT("Turbo Start:")
#define HOTKEYS_LABEL_3_8 TEXT("Turbo Select:")
#define HOTKEYS_LABEL_3_9 TEXT("Turbo esquerda:")
#define HOTKEYS_LABEL_3_10 TEXT("Turbo cima:")
#define HOTKEYS_LABEL_3_11 TEXT("Turbo direita:")
#define HOTKEYS_LABEL_3_12 TEXT("Turbo baixo:")
#define HOTKEYS_LABEL_3_13 TEXT("Turbo SuperScope:")


#define HOTKEYS_LABEL_4_1 TEXT("Escolher slot 0:")
#define HOTKEYS_LABEL_4_2 TEXT("Escolher slot 1:")
#define HOTKEYS_LABEL_4_3 TEXT("Escolher slot 2:")
#define HOTKEYS_LABEL_4_4 TEXT("Escolher slot 3:")
#define HOTKEYS_LABEL_4_5 TEXT("Escolher slot 4:")
#define HOTKEYS_LABEL_4_6 TEXT("Escolher slot 5:")
#define HOTKEYS_LABEL_4_7 TEXT("Escolher slot 6:")
#define HOTKEYS_LABEL_4_8 TEXT("Escolher slot 7:")
#define HOTKEYS_LABEL_4_9 TEXT("Escolher slot 8:")
#define HOTKEYS_LABEL_4_10 TEXT("Escolher slot 9:")
#define HOTKEYS_LABEL_4_11 TEXT("Salvar em arquivo:")
#define HOTKEYS_LABEL_4_12 TEXT("Carregar arquivo:")

#define HOTKEYS_SWITCH_ASPECT_RATIO TEXT("Trocar proporção:")
#define HOTKEYS_CHEAT_EDITOR_DIALOG TEXT("Editor de trapaças:")
#define HOTKEYS_CHEAT_SEARCH_DIALOG TEXT("Busca de trapaças:")

// gaming buttons and axes
#define GAMEDEVICE_JOYNUMPREFIX "(J%x)" // don't change this
#define GAMEDEVICE_JOYBUTPREFIX "#[%d]" // don't change this
#define GAMEDEVICE_XNEG "Esquerda"
#define GAMEDEVICE_XPOS "Direita"
#define GAMEDEVICE_YPOS "Cima"
#define GAMEDEVICE_YNEG "Baixo"
#define GAMEDEVICE_POVLEFT "Direcional esq."
#define GAMEDEVICE_POVRIGHT "Direcional dir."
#define GAMEDEVICE_POVUP "Direcional cima"
#define GAMEDEVICE_POVDOWN "Direcional baixo"
#define GAMEDEVICE_POVDNLEFT "Direcional baixo-esq."
#define GAMEDEVICE_POVDNRIGHT "Direcional baixo-dir."
#define GAMEDEVICE_POVUPLEFT  "Direcional cima-esq."
#define GAMEDEVICE_POVUPRIGHT "Direcional cima-dir."
#define GAMEDEVICE_ZPOS "Eixo Z -"
#define GAMEDEVICE_ZNEG "Eixo Z +"
#define GAMEDEVICE_RPOS "Eixo R -"
#define GAMEDEVICE_RNEG "Eixo R +"
#define GAMEDEVICE_UPOS "Eixo U -"
#define GAMEDEVICE_UNEG "Eixo U +"
#define GAMEDEVICE_VPOS "Eixo V -"
#define GAMEDEVICE_VNEG "Eixo V +"
#define GAMEDEVICE_BUTTON "Botão %d"

// gaming general
#define GAMEDEVICE_DISABLED "Desativado"

// gaming keys
#define GAMEDEVICE_KEY "#%d"
#define GAMEDEVICE_NUMPADPREFIX "Teclado num. %c"
#define GAMEDEVICE_VK_TAB "Tab"
#define GAMEDEVICE_VK_BACK "Backspace"
#define GAMEDEVICE_VK_CLEAR "Limpar"
#define GAMEDEVICE_VK_RETURN "Enter"
#define GAMEDEVICE_VK_LSHIFT "Shift esq."
#define GAMEDEVICE_VK_RSHIFT "Shift dir."
#define GAMEDEVICE_VK_LCONTROL "Ctrl esq."
#define GAMEDEVICE_VK_RCONTROL "Ctrl dir."
#define GAMEDEVICE_VK_LMENU "Alt esq."
#define GAMEDEVICE_VK_RMENU "Alt Gr"
#define GAMEDEVICE_VK_PAUSE "Pause"
#define GAMEDEVICE_VK_CAPITAL "Capslock"
#define GAMEDEVICE_VK_ESCAPE "Desativado"
#define GAMEDEVICE_VK_SPACE "Espaço"
#define GAMEDEVICE_VK_PRIOR "PgUp"
#define GAMEDEVICE_VK_NEXT "PgDn"
#define GAMEDEVICE_VK_HOME "Home"
#define GAMEDEVICE_VK_END "End"
#define GAMEDEVICE_VK_LEFT "Seta esq."
#define GAMEDEVICE_VK_RIGHT "Seta dir."
#define GAMEDEVICE_VK_UP "Seta cima"
#define GAMEDEVICE_VK_DOWN "Seta baixo"
#define GAMEDEVICE_VK_SELECT "Select"
#define GAMEDEVICE_VK_PRINT "Imprimir"
#define GAMEDEVICE_VK_EXECUTE "Executar"
#define GAMEDEVICE_VK_SNAPSHOT "PrtScn"
#define GAMEDEVICE_VK_INSERT "Insert"
#define GAMEDEVICE_VK_DELETE "Delete"
#define GAMEDEVICE_VK_HELP "Ajuda"
#define GAMEDEVICE_VK_LWIN "Win esq."
#define GAMEDEVICE_VK_RWIN "Win dir."
#define GAMEDEVICE_VK_APPS "Menu"
#define GAMEDEVICE_VK_MULTIPLY "Num *"
#define GAMEDEVICE_VK_ADD "Num +"
#define GAMEDEVICE_VK_SEPARATOR "Separador"
#define GAMEDEVICE_VK_OEM_1 "Ç"
#define GAMEDEVICE_VK_OEM_7 "Til"
#define GAMEDEVICE_VK_OEM_COMMA "Vírgula"
#define GAMEDEVICE_VK_OEM_PERIOD "Ponto"
#define GAMEDEVICE_VK_SUBTRACT "Num -"
#define GAMEDEVICE_VK_DECIMAL "Num ."
#define GAMEDEVICE_VK_DIVIDE "Num /"
#define GAMEDEVICE_VK_NUMLOCK "Num-lock"
#define GAMEDEVICE_VK_SCROLL "Scroll-lock"
#define GAMEDEVICE_VK_OEM_MINUS "-"
#define GAMEDEVICE_VK_OEM_PLUS "="
#define GAMEDEVICE_VK_SHIFT "Shift"
#define GAMEDEVICE_VK_CONTROL "Ctrl"
#define GAMEDEVICE_VK_MENU "Alt"
#define GAMEDEVICE_VK_OEM_4 "["
#define GAMEDEVICE_VK_OEM_6 "]"
#define GAMEDEVICE_VK_OEM_5 "\\"
#define GAMEDEVICE_VK_OEM_2 "/"
#define GAMEDEVICE_VK_OEM_3 "`"
#define GAMEDEVICE_VK_F1 "F1"
#define GAMEDEVICE_VK_F2 "F2"
#define GAMEDEVICE_VK_F3 "F3"
#define GAMEDEVICE_VK_F4 "F4"
#define GAMEDEVICE_VK_F5 "F5"
#define GAMEDEVICE_VK_F6 "F6"
#define GAMEDEVICE_VK_F7 "F7"
#define GAMEDEVICE_VK_F8 "F8"
#define GAMEDEVICE_VK_F9 "F9"
#define GAMEDEVICE_VK_F10 "F10"
#define GAMEDEVICE_VK_F11 "F11"
#define GAMEDEVICE_VK_F12 "F12"


//evil things I found in WinProc

#define WINPROC_TURBOMODE_ON "Aceleração ligada"
#define WINPROC_TURBOMODE_OFF "Aceleração desligada"
#define WINPROC_TURBOMODE_TEXT "Acelerando"
#define WINPROC_BG1 "BG#1" //Background Layers
#define WINPROC_BG2 "BG#2"
#define WINPROC_BG3 "BG#3"
#define WINPROC_BG4 "BG#4"
#define WINPROC_SPRITES "Sprites"
#define WINPROC_PADSWAP "Controles invertidos"
#define WINPROC_CONTROLERS0 "Multiplayer 5 na porta 0"
#define WINPROC_CONTROLERS1 "Controle na porta 0"
#define WINPROC_CONTROLERS2 "Mouse na porta 1"
#define WINPROC_CONTROLERS3 "Mouse na porta 0"
#define WINPROC_CONTROLERS4 "Superscope na porta 1"
#define WINPROC_CONTROLERS5 "Justifier 1 na porta 1"
#define WINPROC_CONTROLERS6 "Justifier 2 na porta 1"
#define WINPROC_CONTROLERS7 "Rifle M.A.C.S. na porta 1"
#define WINPROC_BGHACK "Ajuste de camadas de fundo"
#define WINPROC_MODE7INTER "Interpolação do Mode 7"
#define WINPROC_TRANSPARENCY "Efeitos de transparência"
#define WINPROC_CLIPWIN "Janelas de recorte"
#define WINPROC_PAUSE "Pausado"
#define WINPROC_EMUFRAMETIME "Tempo de quadro emulado: %dms"
#define WINPROC_AUTOSKIP "Pular quadros automaticamente"
#define WINPROC_FRAMESKIP "Pular quadros: %d"
#define WINPROC_TURBO_R_ON "Turbo R Activated"
#define WINPROC_TURBO_R_OFF "Turbo R Deactivated"
#define WINPROC_TURBO_L_ON "Turbo L Activated"
#define WINPROC_TURBO_L_OFF "Turbo L Deactivated"
#define WINPROC_TURBO_X_ON "Turbo X Activated"
#define WINPROC_TURBO_X_OFF "Turbo X Deactivated"
#define WINPROC_TURBO_Y_ON "Turbo Y Activated"
#define WINPROC_TURBO_Y_OFF "Turbo Y Deactivated"
#define WINPROC_TURBO_A_ON "Turbo A Activated"
#define WINPROC_TURBO_A_OFF "Turbo A Deactivated"
#define WINPROC_TURBO_B_ON "Turbo B Activated"
#define WINPROC_TURBO_B_OFF "Turbo B Deactivated"
#define WINPROC_TURBO_SEL_ON "Turbo Select Activated"
#define WINPROC_TURBO_SEL_OFF "Turbo Select Deactivated"
#define WINPROC_TURBO_START_ON "Turbo Start Activated"
#define WINPROC_TURBO_START_OFF "Turbo Start Deactivated"
#define WINPROC_TURBO_LEFT_ON "Turbo Left Activated"
#define WINPROC_TURBO_LEFT_OFF "Turbo Left Deactivated"
#define WINPROC_TURBO_RIGHT_ON "Turbo Right Activated"
#define WINPROC_TURBO_RIGHT_OFF "Turbo Right Deactivated"
#define WINPROC_TURBO_UP_ON "Turbo Up Activated"
#define WINPROC_TURBO_UP_OFF "Turbo Up Deactivated"
#define WINPROC_TURBO_DOWN_ON "Turbo Down Activated"
#define WINPROC_TURBO_DOWN_OFF "Turbo Down Deactivated"
#define WINPROC_FILTER_RESTART "Reinicie o Snes9x para que a mudança no processamento\nde imagem tenha efeito."
#define WINPROC_DISCONNECT "Desconecte-se do servidor de NetPlay primeiro."
#define WINPROC_NET_RESTART "O jogo será reiniciado depois que a ROM for enviada, por causa\nda opção 'Sincronizar reiniciando o jogo'.\n\n"
#define WINPROC_SYNC_SND "Sincronizar som"
#define WINPROC_REWINDING_TEXT "Voltando no tempo..."
#define WINPROC_REWINDING_DISABLED "Voltar no tempo está desativado"

//Emulator Settings

#define EMUSET_TITLE TEXT("Configurações de emulação")
#define EMUSET_LABEL_DIRECTORY TEXT("Pasta")
#define EMUSET_BROWSE TEXT("&Procurar...")
#define EMUSET_LABEL_ASRAM TEXT("Salvar S-RAM automaticamente")
#define EMUSET_LABEL_ASRAM_TEXT TEXT("segundos após a última mudança (0 desativa)")
#define EMUSET_LABEL_SMAX TEXT("Pular no máximo")
#define EMUSET_LABEL_SMAX_TEXT TEXT("quadros no modo automático")
#define EMUSET_LABEL_STURBO TEXT("Pular desenho de")
#define EMUSET_LABEL_STURBO_TEXT TEXT("quadros ao acelerar")

//Netplay Options

#define NPOPT_TITLE TEXT("Opções de NetPlay")
#define NPOPT_LABEL_PORTNUM TEXT("Número da porta")
#define NPOPT_LABEL_PAUSEINTERVAL TEXT("Pedir ao servidor para pausar quando")
#define NPOPT_LABEL_PAUSEINTERVAL_TEXT TEXT("quadros atrás")
#define NPOPT_LABEL_MAXSKIP TEXT("Máximo de quadros pulados")
#define NPOPT_SYNCBYRESET TEXT("Sincronizar reiniciando")
#define NPOPT_SENDROM TEXT("Enviar a ROM ao cliente ao conectar")
#define NPOPT_ACTASSERVER TEXT("Atuar como servidor")
#define NPOPT_PORTNUMBLOCK TEXT("Porta")
#define NPOPT_CLIENTSETTINGSBLOCK TEXT("Cliente")
#define NPOPT_SERVERSETTINGSBLOCK TEXT("Servidor")

//Netplay Connect


#define NPCON_TITLE TEXT("Conectar ao servidor")
#define NPCON_LABEL_SERVERADDY TEXT("Endereço do servidor")
#define NPCON_LABEL_PORTNUM TEXT("Número da porta")
#define NPCON_CLEARHISTORY TEXT("Limpar histórico")
#define NPCON_ENTERHOST TEXT("digite o endereço...")
#define NPCON_PLEASE_ENTERHOST TEXT("Digite o endereço do servidor.")


//Movie Messages

#define MOVIE_FILETYPE_DESCRIPTION TEXT("Gravação do Snes9x")
#define MOVIE_LABEL_SYNC_DATA_FROM_MOVIE TEXT("LIDO DA GRAVAÇÃO:")
#define MOVIE_LABEL_SYNC_DATA_NOT_FROM_MOVIE TEXT("FORA DA GRAVAÇÃO; CONFIRA:")
#define MOVIE_ERR_COULD_NOT_OPEN TEXT("Não foi possível abrir a gravação.")
#define MOVIE_ERR_NOT_FOUND_SHORT TEXT("Arquivo não encontrado.")
#define MOVIE_ERR_NOT_FOUND TEXT("A gravação não foi encontrada ou não pôde ser aberta.")
#define MOVIE_ERR_WRONG_FORMAT_SHORT TEXT("Formato não reconhecido.")
#define MOVIE_ERR_WRONG_FORMAT TEXT("A gravação está corrompida ou em formato errado.")
#define MOVIE_ERR_WRONG_VERSION_SHORT TEXT("Versão de gravação não suportada.")
#define MOVIE_ERR_WRONG_VERSION MOVIE_ERR_WRONG_VERSION_SHORT TEXT(" É preciso outra versão do Snes9x para reproduzi-la.")
#define MOVIE_ERR_NOFRAMETOGGLE "Sem gravação; contador de quadros indisponível"
#define MOVIE_ERR_NOREADONLYTOGGLE "Sem gravação; modo só leitura indisponível"
#define MOVIE_LABEL_AUTHORINFO TEXT("Autor:")
#define MOVIE_LABEL_ERRORINFO TEXT("Erro:")
#define MOVIE_INFO_MISMATCH TEXT(" <-- NÃO CONFERE !!!")
#define MOVIE_INFO_CURRENTROM TEXT("ROM atual:")
#define MOVIE_INFO_MOVIEROM TEXT("ROM da gravação:")
#define MOVIE_INFO_ROMNOTSTORED TEXT(" (não guardada na gravação)")
#define MOVIE_INFO_ROMINFO TEXT(" crc32=%08X, nome=%s")
#define MOVIE_INFO_DIRECTORY TEXT(" Pasta: %s")
#define MOVIE_WARNING_MISMATCH TEXT("ATENÇÃO: a ROM carregada não é a certa!")
#define MOVIE_WARNING_OK TEXT("Clique em OK para reproduzir a gravação.")
#define MOVIE_LABEL_STARTSETTINGS TEXT("Início da gravação")
#define MOVIE_LABEL_CONTSETTINGS TEXT("Controles gravados")
#define MOVIE_LABEL_SYNCSETTINGS TEXT("Outras opções de gravação")

// Save Messages

#define FREEZE_INFO_SET_SLOT_N "Slot de save %03d, banco %03d [%s]"

// AVI Messages

#define AVI_CONFIGURATION_CHANGED "Gravação AVI parada (configurações alteradas)."
#define AVI_CREATION_FAILED "Não foi possível criar o arquivo AVI."

// Cheat or Cheat Search Messages

#define SEARCH_TITLE_RANGEERROR TEXT("Valor fora do intervalo")
#define SEARCH_TITLE_CHEATERROR TEXT("Erro de trapaça do Snes9x")
#define SEARCH_ERR_INVALIDNEWVALUE TEXT("O novo valor digitado é inválido ou está fora do intervalo.")
#define SEARCH_ERR_INVALIDCURVALUE TEXT("O valor atual digitado é inválido ou está fora do intervalo.\nEsse valor é restaurado quando a trapaça é desfeita.\n(Se ficar em branco, nada é restaurado.)")
#define SEARCH_ERR_INVALIDSEARCHVALUE TEXT("Digite um valor válido para buscar!")
#define SEARCH_COLUMN_CODE TEXT("Código")
#define SEARCH_COLUMN_ADDRESS TEXT("Endereço")
#define SEARCH_COLUMN_VALUE TEXT("Valor")
#define SEARCH_COLUMN_DESCRIPTION TEXT("Descrição")

// ROM dialog

#define ROM_COLUMN_FILENAME TEXT("Arquivo")
#define ROM_COLUMN_DESCRIPTION TEXT("Descrição")
#define ROM_COLUMN_SIZE TEXT("Tamanho")
#define ROM_OPTION_AUTODETECT TEXT("Detectar")
#define ROM_OPTION_FORCEHEADER TEXT("Forçar cabeçalho")
#define ROM_OPTION_FORCENOHEADER TEXT("Forçar sem cabeçalho")
#define ROM_OPTION_FORCEPAL TEXT("Forçar PAL")
#define ROM_OPTION_FORCENTSC TEXT("Forçar NTSC")
#define ROM_OPTION_FORCEHIROM TEXT("Forçar HiROM")
#define ROM_OPTION_FORCELOROM TEXT("Forçar LoROM")
#define ROM_OPTION_NONINTERLEAVED TEXT("Forçar não intercalado")
#define ROM_OPTION_MODE1 TEXT("Forçar modo 1")
#define ROM_OPTION_MODE2 TEXT("Forçar modo 2")
#define ROM_OPTION_GD24 TEXT("Forçar GD24")
#define ROM_ITEM_NOTAROM TEXT("Não é uma ROM")
#define ROM_ITEM_CANTOPEN TEXT("Não foi possível abrir")
#define ROM_ITEM_DESCNOTAVAILABLE TEXT("(Indisponível)")
#define ROM_ITEM_COMPRESSEDROMDESCRIPTION TEXT("")

// Settings

#define SETTINGS_TITLE_SELECTFOLDER TEXT("Escolher pasta")
#define SETTINGS_OPTION_DIRECTORY_ROMS TEXT("Roms")
#define SETTINGS_OPTION_DIRECTORY_SCREENS TEXT("Capturas de tela")
#define SETTINGS_OPTION_DIRECTORY_MOVIES TEXT("Gravações")
#define SETTINGS_OPTION_DIRECTORY_SPCS TEXT("SPCs")
#define SETTINGS_OPTION_DIRECTORY_SAVES TEXT("Jogos salvos")
#define SETTINGS_OPTION_DIRECTORY_SRAM TEXT("SRAM")
#define SETTINGS_OPTION_DIRECTORY_PATCHES TEXT("Patches")
#define SETTINGS_OPTION_DIRECTORY_CHEATS TEXT("Trapaças")
#define SETTINGS_OPTION_DIRECTORY_BIOS TEXT("Arquivos de BIOS")
#define SETTINGS_OPTION_DIRECTORY_SATDATA TEXT("Satellaview")

// Misc.

#define INPUT_INFO_DISPLAY_ENABLED "Exibição dos botões ligada."
#define INPUT_INFO_DISPLAY_DISABLED "Exibição dos botões desligada."

#define FILE_INFO_AVI_FILE_TYPE TEXT("Arquivo AVI")
#define FILE_INFO_TXT_FILE_TYPE TEXT("Arquivo de texto")
#define FILE_INFO_ROM_FILE_TYPE TEXT("ROMs ou arquivos compactados")
#define FILE_INFO_UNCROM_FILE_TYPE TEXT("ROMs não compactadas")
#define FILE_INFO_ANY_FILE_TYPE TEXT("Todos os arquivos")

#define ERR_ROM_NOT_FOUND "A ROM \"%s\" não foi encontrada ou não pôde ser aberta."
#define SRM_SAVE_FAILED "Falha ao gravar o arquivo SRM."

#define INFO_SAVE_SPC "Salvando dados SPC."

#define MPAK_SAVE_FAILED "Falha ao gravar o Memory Pack."

#define CHEATS_INFO_ENABLED "Trapaças ligadas."
#define CHEATS_INFO_DISABLED "Trapaças desligadas."
#define CHEATS_INFO_ENABLED_NONE "Trapaças ligadas. (Nenhuma ativa.)"

#define MULTICART_BIOS_NOT_FOUND TEXT("não encontrado!")
#define MULTICART_BIOS_FOUND TEXT("")

#define ABOUT_DIALOG_TITLE TEXT("Sobre o ")
