/*****************************************************************************\
     Snes9x - Portable Super Nintendo Entertainment System (TM) emulator.
                This file is licensed under the Snes9x License.
   For further information, consult the LICENSE file in the root directory.
\*****************************************************************************/

#ifndef _LANGUAGE_H_
#define _LANGUAGE_H_

// Mensagens de gravação
#define MOVIE_ERR_SNAPSHOT_WRONG_MOVIE	"Este estado não é desta gravação"
#define MOVIE_ERR_SNAPSHOT_NOT_MOVIE	"Este estado não é de uma gravação"
#define MOVIE_INFO_REPLAY				"Reproduzindo gravação"
#define MOVIE_INFO_RECORD				"Gravando"
#define MOVIE_INFO_RERECORD				"Regravando"
#define MOVIE_INFO_REWIND				"Gravação rebobinada"
#define MOVIE_INFO_STOP					"Gravação parada"
#define MOVIE_INFO_END					"Fim da gravação"
#define MOVIE_INFO_SNAPSHOT				"Estado da gravação"
#define MOVIE_ERR_SNAPSHOT_INCONSISTENT	"Estado incompatível com a gravação"

// Mensagens de estados salvos
#define SAVE_INFO_SNAPSHOT				"Jogo salvo:"
#define SAVE_INFO_LOAD					"Jogo carregado:"
#define SAVE_INFO_OOPS					"Salvando estado de segurança (oops)"
#define SAVE_ERR_WRONG_FORMAT			"O arquivo não é um estado salvo do Snes9x"
#define SAVE_ERR_WRONG_VERSION			"Versão de estado salvo incompatível"
#define SAVE_ERR_ROM_NOT_FOUND			"A ROM \"%s\" deste estado salvo não foi encontrada"
#define SAVE_ERR_SAVE_NOT_FOUND			"Ainda não há jogo salvo aqui (%s)"

#endif
