/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0208de80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02142a0c[];
extern u16 data_02159e10;
extern u8 data_02142a18[];
extern u8 data_02142a24[];
extern u8 data_02142a30[];
extern u8 data_02142a3c[];
extern u8 data_02142a48[];
extern u8 data_02142a54[];

extern s32 func_02061f3c(u8 *a, u8 *b);

void func_020c8e10(u8 *p) {
    u8 *tok[2];
    s32 n;
    u8 c;
    s32 inTok;

    n     = 0;
    inTok = 0;
    c     = *p;
    if (c != 0) {
        do {
            c = *(vu8 *) p;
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
    if (func_02061f3c(tok[0], data_02142a0c) == 0) {
        if (tok[1][0] == '1') {
            data_02159e10 = data_02159e10 | 1;
        }
        return;
    }
    if (func_02061f3c(tok[0], data_02142a18) == 0) {
        if (tok[1][0] == '1') {
            data_02159e10 = data_02159e10 | 2;
        }
        return;
    }
    if (func_02061f3c(tok[0], data_02142a24) == 0) {
        if (tok[1][0] == '1') {
            data_02159e10 = data_02159e10 | 4;
        }
        return;
    }
    if (func_02061f3c(tok[0], data_02142a30) == 0) {
        if (tok[1][0] == '1') {
            data_02159e10 = data_02159e10 | 8;
        }
        return;
    }
    if (func_02061f3c(tok[0], data_02142a3c) == 0) {
        if (tok[1][0] == '1') {
            data_02159e10 = data_02159e10 | 16;
        }
        return;
    }
    if (func_02061f3c(tok[0], data_02142a48) == 0) {
        if (tok[1][0] == 0x31) {
            data_02159e10 = data_02159e10 | 32;
        }
        return;
    }
    if (func_02061f3c(tok[0], data_02142a54) == 0) {
        if (tok[1][0] == '1') {
            data_02159e10 = data_02159e10 | 64;
        }
        return;
    }
}
