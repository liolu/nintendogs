/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0208de80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02140eb8[];
extern u8 data_02140ec4[];
extern u8 data_02140ed0[];
extern u8 data_02140edc[];
extern u8 data_02140ee8[];
extern u8 data_02140ef4[];
extern u8 data_02140f00[];

extern u16 data_021596f0;

extern s32 func_02062394(u8 *a, u8 *b);

void func_0208ddd4(u8 *p) {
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
    if (func_02062394(tok[0], data_02140eb8) == 0) {
        if (tok[1][0] == '1') {
            data_021596f0 = data_021596f0 | 1;
        }
        return;
    }
    if (func_02062394(tok[0], data_02140ec4) == 0) {
        if (tok[1][0] == '1') {
            data_021596f0 = data_021596f0 | 2;
        }
        return;
    }
    if (func_02062394(tok[0], data_02140ed0) == 0) {
        if (tok[1][0] == '1') {
            data_021596f0 = data_021596f0 | 4;
        }
        return;
    }
    if (func_02062394(tok[0], data_02140edc) == 0) {
        if (tok[1][0] == '1') {
            data_021596f0 = data_021596f0 | 8;
        }
        return;
    }
    if (func_02062394(tok[0], data_02140ee8) == 0) {
        if (tok[1][0] == '1') {
            data_021596f0 = data_021596f0 | 16;
        }
        return;
    }
    if (func_02062394(tok[0], data_02140ef4) == 0) {
        if (tok[1][0] == 0x31) {
            data_021596f0 = data_021596f0 | 32;
        }
        return;
    }
    if (func_02062394(tok[0], data_02140f00) == 0) {
        if (tok[1][0] == '1') {
            data_021596f0 = data_021596f0 | 64;
        }
        return;
    }
}
