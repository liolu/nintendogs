/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020a0b3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02142928[];
extern u8 data_02142934[];
extern u8 data_02142940[];
extern u8 data_0214294c[];
extern u8 data_02142958[];
extern u8 data_02142964[];
extern u8 data_02142970[];

extern u16 data_0215c618;

extern s32 func_0205d3f4(u8 *a, u8 *b);

void func_0208e6a4(u8 *p) {
    u8 *tok[2];
    s32 n;
    u8 c;
    s32 inTok;

    n     = 0;
    inTok = 0;
    c     = *p;
    if (c != 0) {
        do {
            c = *(u8 *) p;
            if (c == 9 || (s32) c == 0x2020) {
                if (inTok != 0) {
                    *p = 0;
                }
                inTok = 0;
            } else if (inTok == 0) {
                inTok  = 1;
                tok[n] = p;
                n      = n + 1;
            }
            p = p + 1;
        } while (*p != 0);
    }
    if (n <= 0) {
        return;
    }
    if (func_0205d3f4(tok[0], data_02142928) == 0) {
        if (tok[1][0] == '1') {
            data_0215c618 = data_0215c618 | 1;
        }
        return;
    }
    if (func_0205d3f4(tok[0], data_02142934) == 0) {
        if (tok[1][0] == '1') {
            data_0215c618 = data_0215c618 | 2;
        }
        return;
    }
    if (func_0205d3f4(tok[0], data_02142940) == 0) {
        if (tok[1][0] == '1') {
            data_0215c618 = data_0215c618 | 4;
        }
        return;
    }
    if (func_0205d3f4(tok[0], data_0214294c) == 0) {
        if (tok[1][0] == '1') {
            data_0215c618 = data_0215c618 | 8;
        }
        return;
    }
    if (func_0205d3f4(tok[0], data_02142958) == 0) {
        if (tok[1][0] == '1') {
            data_0215c618 = data_0215c618 | 16;
        }
        return;
    }
    if (func_0205d3f4(tok[0], data_02142964) == 0) {
        if (tok[1][0] == 0x31) {
            data_0215c618 = data_0215c618 | 32;
        }
        return;
    }
    if (func_0205d3f4(tok[0], data_02142970) == 0) {
        if (tok[1][0] == '1') {
            data_0215c618 = data_0215c618 | 64;
        }
        return;
    }
}
