/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0208de80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02142f74[];
extern u8 data_02142f80[];
extern u8 data_02142f8c[];
extern u8 data_02142f98[];
extern u8 data_02142fa4[];
extern u8 data_02142fb0[];
extern u8 data_02142fbc[];

extern u16 data_02154c20;

extern s32 func_02061ba4(u8 *a, u8 *b);

void func_020c3828(u8 *p) {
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
    if (func_02061ba4(tok[0], data_02142f74) == 0) {
        if (tok[1][0] == '1') {
            data_02154c20 = data_02154c20 | 1;
        }
        return;
    }
    if (func_02061ba4(tok[0], data_02142f80) == 0) {
        if (tok[1][0] == '1') {
            data_02154c20 = data_02154c20 | 2;
        }
        return;
    }
    if (func_02061ba4(tok[0], data_02142f8c) == 0) {
        if (tok[1][0] == '1') {
            data_02154c20 = data_02154c20 | 4;
        }
        return;
    }
    if (func_02061ba4(tok[0], data_02142f98) == 0) {
        if (tok[1][0] == '1') {
            data_02154c20 = data_02154c20 | 8;
        }
        return;
    }
    if (func_02061ba4(tok[0], data_02142fa4) == 0) {
        if (tok[1][0] == '1') {
            data_02154c20 = data_02154c20 | 16;
        }
        return;
    }
    if (func_02061ba4(tok[0], data_02142fb0) == 0) {
        if (tok[1][0] == 0x31) {
            data_02154c20 = data_02154c20 | 32;
        }
        return;
    }
    if (func_02061ba4(tok[0], data_02142fbc) == 0) {
        if (tok[1][0] == '1') {
            data_02154c20 = data_02154c20 | 64;
        }
        return;
    }
}
