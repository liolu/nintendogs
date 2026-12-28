/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0208de80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02140624[];
extern u8 data_02140630[];
extern u8 data_0214063c[];
extern u8 data_02140648[];
extern u8 data_02140654[];
extern u8 data_02140660[];
extern u8 data_0214066c[];

extern u16 data_02158e70;

extern s32 func_02062324(u8 *a, u8 *b);

void func_0208dc38(u8 *p) {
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
    if (func_02062324(tok[0], data_02140624) == 0) {
        if (tok[1][0] == '1') {
            data_02158e70 = data_02158e70 | 1;
        }
        return;
    }
    if (func_02062324(tok[0], data_02140630) == 0) {
        if (tok[1][0] == '1') {
            data_02158e70 = data_02158e70 | 2;
        }
        return;
    }
    if (func_02062324(tok[0], data_0214063c) == 0) {
        if (tok[1][0] == '1') {
            data_02158e70 = data_02158e70 | 4;
        }
        return;
    }
    if (func_02062324(tok[0], data_02140648) == 0) {
        if (tok[1][0] == '1') {
            data_02158e70 = data_02158e70 | 8;
        }
        return;
    }
    if (func_02062324(tok[0], data_02140654) == 0) {
        if (tok[1][0] == '1') {
            data_02158e70 = data_02158e70 | 16;
        }
        return;
    }
    if (func_02062324(tok[0], data_02140660) == 0) {
        if (tok[1][0] == 0x31) {
            data_02158e70 = data_02158e70 | 32;
        }
        return;
    }
    if (func_02062324(tok[0], data_0214066c) == 0) {
        if (tok[1][0] == '1') {
            data_02158e70 = data_02158e70 | 64;
        }
        return;
    }
}
