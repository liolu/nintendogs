/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0208de80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021452b8[];
extern u8 data_021452c4[];
extern u8 data_021452d0[];
extern u8 data_021452dc[];
extern u8 data_021452e8[];
extern u8 data_021452f4[];
extern u8 data_02145300[];

extern u16 data_021569c8;

extern s32 func_020917bc(u8 *a, u8 *b);

void func_020fd984(u8 *p) {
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
    if (func_020917bc(tok[0], data_021452b8) == 0) {
        if (tok[1][0] == '1') {
            data_021569c8 = data_021569c8 | 1;
        }
        return;
    }
    if (func_020917bc(tok[0], data_021452c4) == 0) {
        if (tok[1][0] == '1') {
            data_021569c8 = data_021569c8 | 2;
        }
        return;
    }
    if (func_020917bc(tok[0], data_021452d0) == 0) {
        if (tok[1][0] == '1') {
            data_021569c8 = data_021569c8 | 4;
        }
        return;
    }
    if (func_020917bc(tok[0], data_021452dc) == 0) {
        if (tok[1][0] == '1') {
            data_021569c8 = data_021569c8 | 8;
        }
        return;
    }
    if (func_020917bc(tok[0], data_021452e8) == 0) {
        if (tok[1][0] == '1') {
            data_021569c8 = data_021569c8 | 16;
        }
        return;
    }
    if (func_020917bc(tok[0], data_021452f4) == 0) {
        if (tok[1][0] == 0x31) {
            data_021569c8 = data_021569c8 | 32;
        }
        return;
    }
    if (func_020917bc(tok[0], data_02145300) == 0) {
        if (tok[1][0] == '1') {
            data_021569c8 = data_021569c8 | 64;
        }
        return;
    }
}
