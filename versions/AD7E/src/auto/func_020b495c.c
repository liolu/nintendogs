/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_021168e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214319c[];
extern u8 data_021431a8[];
extern u8 data_021431b4[];
extern u8 data_021431c0[];
extern u8 data_021431cc[];
extern u8 data_021431d8[];
extern u8 data_021431e4[];

extern u16 data_0215b810;

extern s32 func_02062394(u8 *a, u8 *b);

void func_020b495c(u8 *p) {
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
    if (func_02062394(tok[0], data_0214319c) == 0) {
        if (tok[1][0] == '1') {
            data_0215b810 = data_0215b810 | 1;
        }
        return;
    }
    if (func_02062394(tok[0], data_021431a8) == 0) {
        if (tok[1][0] == '1') {
            data_0215b810 = data_0215b810 | 2;
        }
        return;
    }
    if (func_02062394(tok[0], data_021431b4) == 0) {
        if (tok[1][0] == '1') {
            data_0215b810 = data_0215b810 | 4;
        }
        return;
    }
    if (func_02062394(tok[0], data_021431c0) == 0) {
        if (tok[1][0] == '1') {
            data_0215b810 = data_0215b810 | 8;
        }
        return;
    }
    if (func_02062394(tok[0], data_021431cc) == 0) {
        if (tok[1][0] == '1') {
            data_0215b810 = data_0215b810 | 16;
        }
        return;
    }
    if (func_02062394(tok[0], data_021431d8) == 0) {
        if (tok[1][0] == 0x31) {
            data_0215b810 = data_0215b810 | 32;
        }
        return;
    }
    if (func_02062394(tok[0], data_021431e4) == 0) {
        if (tok[1][0] == '1') {
            data_0215b810 = data_0215b810 | 64;
        }
        return;
    }
}
