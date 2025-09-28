
#ifndef __DX_PRINT
#define __DX_PRINT

#define RESET "\x1B[0m"

// STYLES ------

#define BOLD "\x1B[1m"
#define UNBOLD "\x1B[22m"

#define DIM "\x1B[2m"
#define UNDIM "\x1B[22m"

#define ITALIC "\x1B[3m"
#define UNITALIC "\x1B[23m"

#define UNDERLINE "\x1B[24m"
#define UNUNDERLINE "\x1B[24m"

#define BLINKING "\x1B[5m"
#define UNBLINKING "\x1B[25m"

#define INVERSE "\x1B[7m"
#define UNINVERSE "\x1B[27m"

#define HIDE "\x1B[8m"
#define UNHIDE "\x1B[28m"

#define STRIKETHROUGH "\x1B[9m"
#define UNSTRIKETHROUGH "\x1B[29m"

// COLORS ------

#define BLACK_FG "\x1B[30m"
#define BLACK_BG "\x1B[40m"

#define RED_FG "\x1B[31m"
#define RED_BG "\x1B[41m"

#define GREEN_FG "\x1B[32m"
#define GREEN_BG "\x1B[42m"

#define YELLOW_FG "\x1B[33m"
#define YELLOW_BG "\x1B[43m"

#define BLUE_FG "\x1B[34m"
#define BLUE_BG "\x1B[44m"

#define MAGENTA_FG "\x1B[35m"
#define MAGENTA_BG "\x1B[45m"

#define CYAN_FG "\x1B[36m"
#define CYAN_BG "\x1B[46m"

#define WHITE_FG "\x1B[37m"
#define WHITE_BG "\x1B[47m"

#define DEFAULT_FG "\x1B[39m"
#define DEFAULT_BG "\x1B[49m"

#define RGB_FG(r, g, b) "\x1B[38;2;"r";"g";"b"m"
#define RGB_BG(r, g, b) "\x1B[48;2;"r";"g";"b"m"

#define CID_FG(id) "\x1B[38;5;"id"m"
#define CID_BG(id) "\x1B[48;5;"id"m"

#ifndef __DX_NO_RAND

    #include <stdlib.h>
    #include <math.h>

    #define _RAND_RGB (floor(rand()%257))
    #define _RAND_CID (floor(rand()%232))

    void RAND_COLOR_FG() { printf("\x1B[38;5;%im", _RAND_CID); }
    void RAND_COLOR_BG() { kprintf("\x1B[48;5;%im", _RAND_CID); }
    void RAND_RGB_COLOR_FG() {printf("\x1B[38;2;%i;%i;%im", _RAND_RGB, _RAND_RGB, _RAND_RGB);}
    void RAND_RGB_COLOR_BG() {printf("\x1B[48;2;%i;%i;%im", _RAND_RGB, _RAND_RGB, _RAND_RGB);}
    

#endif

// CURSOR ------

#define HIDE_CURSOR "\x1B[?25l"
#define UNHIDE_CURSOR "\x1B[?25h"

#define BLOCK_CURSOR "\x1B[0q"
#define BLINKING_BLOCK_CURSOR "\x1B[2q"
#define UNDERLINE_CURSOR "\x1B[3q"
#define BLINKING_UNDERLINE_CURSOR "\x1B[4q"
#define BAR_CURSOR "\x1B[5q"
#define BLINKING_BAR_CURSOR "\x1B[6q"

// CLEARING ------

#define CLEAR_SCREEN "\x1B c"

#endif