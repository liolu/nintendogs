/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0208de80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213d2b0[];
extern u8 data_0213d2bc[];
extern u8 data_0213d2c8[];
extern u8 data_0213d2d4[];
extern u8 data_0213d2e0[];
extern u8 data_0213d2ec[];
extern u8 data_0213d2f8[];

extern u16 data_021534a8;

extern s32 func_02061e28(u8 *a, u8 *b);

void func_0208b5d8(u8 *p) {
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
    if (func_02061e28(tok[0], data_0213d2b0) == 0) {
        if (tok[1][0] == '1') {
            data_021534a8 = data_021534a8 | 1;
        }
        return;
    }
    if (func_02061e28(tok[0], data_0213d2bc) == 0) {
        if (tok[1][0] == '1') {
            data_021534a8 = data_021534a8 | 2;
        }
        return;
    }
    if (func_02061e28(tok[0], data_0213d2c8) == 0) {
        if (tok[1][0] == '1') {
            data_021534a8 = data_021534a8 | 4;
        }
        return;
    }
    if (func_02061e28(tok[0], data_0213d2d4) == 0) {
        if (tok[1][0] == '1') {
            data_021534a8 = data_021534a8 | 8;
        }
        return;
    }
    if (func_02061e28(tok[0], data_0213d2e0) == 0) {
        if (tok[1][0] == '1') {
            data_021534a8 = data_021534a8 | 16;
        }
        return;
    }
    if (func_02061e28(tok[0], data_0213d2ec) == 0) {
        if (tok[1][0] == 0x31) {
            data_021534a8 = data_021534a8 | 32;
        }
        return;
    }
    if (func_02061e28(tok[0], data_0213d2f8) == 0) {
        if (tok[1][0] == '1') {
            data_021534a8 = data_021534a8 | 64;
        }
        return;
    }
}
