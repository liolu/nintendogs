/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0208de80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02142a2c[];
extern u8 data_02142a38[];
extern u8 data_02142a44[];
extern u8 data_02142a50[];
extern u8 data_02142a5c[];
extern u8 data_02142a68[];
extern u8 data_02142a74[];

extern u16 data_02159e30;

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
    if (func_02061f3c(tok[0], data_02142a2c) == 0) {
        if (tok[1][0] == '1') {
            data_02159e30 = data_02159e30 | 1;
        }
        return;
    }
    if (func_02061f3c(tok[0], data_02142a38) == 0) {
        if (tok[1][0] == '1') {
            data_02159e30 = data_02159e30 | 2;
        }
        return;
    }
    if (func_02061f3c(tok[0], data_02142a44) == 0) {
        if (tok[1][0] == '1') {
            data_02159e30 = data_02159e30 | 4;
        }
        return;
    }
    if (func_02061f3c(tok[0], data_02142a50) == 0) {
        if (tok[1][0] == '1') {
            data_02159e30 = data_02159e30 | 8;
        }
        return;
    }
    if (func_02061f3c(tok[0], data_02142a5c) == 0) {
        if (tok[1][0] == '1') {
            data_02159e30 = data_02159e30 | 16;
        }
        return;
    }
    if (func_02061f3c(tok[0], data_02142a68) == 0) {
        if (tok[1][0] == 0x31) {
            data_02159e30 = data_02159e30 | 32;
        }
        return;
    }
    if (func_02061f3c(tok[0], data_02142a74) == 0) {
        if (tok[1][0] == '1') {
            data_02159e30 = data_02159e30 | 64;
        }
        return;
    }
}
