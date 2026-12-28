/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

extern u8 data_ov006_0215b9e0[];

typedef struct {
    u8 p0[4];
    s32 f4;
    u8 p1[0x3C - 8];
    s32 f3c;
    s32 f40[16];
    u8 p2[0x10A - 0x80];
    s16 f10a;
    s32 f10c;
    s32 f110;
    u8 p4[4];
    s32 f118;
    s32 f11c;
    s32 f120;
} S7;

s32 func_020709ec(s32, s32);
s32 func_02070a84(s32, s32);
void func_02070abc(void);
void func_02070b80(void *);
void func_02070c48(s32, s32, void *);
void func_02071078(s32);
void func_0207120c(void *, s32, void *, s32, s32, s32);
void func_02071400(void);
void func_ov006_02159320(s32, u16);
void func_ov006_021593c0(s32, u16);
void func_ov006_021594e8(void);
s32 func_ov006_021594f4(void);
extern u8 func_ov006_02159c24[];

void func_ov006_02159ef0(u16 *arg0) {
    s32 r4;
    s32 i;
    s32 st;
    u16 u;

    r4 = func_ov006_021594f4();
    st = arg0[0];
    switch (st) {
        case 8:
            if (r4 != 2) {
                return;
            }
            func_02070c48(0x200, 0x200, func_ov006_02159c24);
            ((S7 *) data_ov006_0215bb64)->f10a = 2;
            ((S7 *) data_ov006_0215bb64)->f10c = 0;
            ((S7 *) data_ov006_0215bb64)->f110 = 0;
            i                                  = 0;
            do {
                ((S7 *) data_ov006_0215bb64)->f40[i] = 0;
                i++;
            } while (i < 0x10);
            ((S7 *) data_ov006_0215bb64)->f40[1] = ((S7 *) data_ov006_0215bb64)->f120;
            func_0207120c((u8 *) ((S7 *) data_ov006_0215bb64) + 8, 0x438, data_ov006_0215b9e0,
                          ((S7 *) data_ov006_0215bb64)->f118, ((S7 *) data_ov006_0215bb64)->f11c, 0);
            if (arg0[4] != 7) {
                return;
            }
            u = func_02070a84(((S7 *) data_ov006_0215bb64)->f3c, 0x200);
            func_ov006_021593c0(((S7 *) data_ov006_0215bb64)->f3c, u);
            return;
        case 12:
            func_02070b80(func_ov006_02159c24);
            ((S7 *) data_ov006_0215bb64)->f10a = 1;
            ((S7 *) data_ov006_0215bb64)->f10c = 0;
            ((S7 *) data_ov006_0215bb64)->f110 = 0;
            i                                  = 0;
            do {
                ((S7 *) data_ov006_0215bb64)->f40[i] = 0;
                i++;
            } while (i < 0x10);
            ((S7 *) data_ov006_0215bb64)->f40[0] = ((S7 *) data_ov006_0215bb64)->f120;
            func_0207120c((u8 *) ((S7 *) data_ov006_0215bb64) + 8, 0x438, data_ov006_0215b9e0,
                          ((S7 *) data_ov006_0215bb64)->f118, ((S7 *) data_ov006_0215bb64)->f11c, 0);
            func_ov006_021594e8();
            func_02071400();
            return;
        case 1:
            func_02071078(0xFFFF);
            func_02070abc();
            ((S7 *) data_ov006_0215bb64)->f4 = 0;
        case 14:
            if (arg0[2] != 0xA) {
                return;
            }
            if (r4 == 2) {
                u = func_02070a84(((S7 *) data_ov006_0215bb64)->f3c, 0x200);
                func_ov006_021593c0(((S7 *) data_ov006_0215bb64)->f3c, u);
            } else if (r4 == 3) {
                u = func_020709ec(((S7 *) data_ov006_0215bb64)->f3c, 0x200);
                func_ov006_02159320(((S7 *) data_ov006_0215bb64)->f3c, u);
            }
            return;
        case 15:
            if (r4 == 2) {
                u = func_02070a84(((S7 *) data_ov006_0215bb64)->f3c, 0x200);
                func_ov006_021593c0(((S7 *) data_ov006_0215bb64)->f3c, u);
            } else if (r4 == 3) {
                u = func_020709ec(((S7 *) data_ov006_0215bb64)->f3c, 0x200);
                func_ov006_02159320(((S7 *) data_ov006_0215bb64)->f3c, u);
            }
            return;
        default:
            break;
    }
}
