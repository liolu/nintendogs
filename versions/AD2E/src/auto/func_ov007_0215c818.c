/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

extern u8 data_ov007_0215e5b8[];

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

s32 func_0206f5f4(s32, s32);
s32 func_0206f68c(s32, s32);
void func_0206f6c4(void);
void func_0206f788(void *);
void func_0206f850(s32, s32, void *);
void func_0206fc80(s32);
void func_0206fe14(void *, s32, void *, s32, s32, s32);
void func_02070008(void);
void func_ov007_0215b974(s32, u16);
void func_ov007_0215ba14(s32, u16);
void func_ov007_0215bb3c(void);
s32 func_ov007_0215bb48(void);
extern u8 func_ov007_0215c54c[];

void func_ov007_0215c818(u16 *arg0) {
    s32 r4;
    s32 i;
    s32 st;
    u16 u;

    r4 = func_ov007_0215bb48();
    st = arg0[0];
    switch (st) {
        case 8:
            if (r4 != 2) {
                return;
            }
            func_0206f850(0x200, 0x200, func_ov007_0215c54c);
            ((S7 *) data_ov007_0215e7fc)->f10a = 2;
            ((S7 *) data_ov007_0215e7fc)->f10c = 0;
            ((S7 *) data_ov007_0215e7fc)->f110 = 0;
            i                                  = 0;
            do {
                ((S7 *) data_ov007_0215e7fc)->f40[i] = 0;
                i++;
            } while (i < 0x10);
            ((S7 *) data_ov007_0215e7fc)->f40[1] = ((S7 *) data_ov007_0215e7fc)->f120;
            func_0206fe14((u8 *) ((S7 *) data_ov007_0215e7fc) + 8, 0x438, data_ov007_0215e5b8,
                          ((S7 *) data_ov007_0215e7fc)->f118, ((S7 *) data_ov007_0215e7fc)->f11c, 0);
            if (arg0[4] != 7) {
                return;
            }
            u = func_0206f68c(((S7 *) data_ov007_0215e7fc)->f3c, 0x200);
            func_ov007_0215ba14(((S7 *) data_ov007_0215e7fc)->f3c, u);
            return;
        case 12:
            func_0206f788(func_ov007_0215c54c);
            ((S7 *) data_ov007_0215e7fc)->f10a = 1;
            ((S7 *) data_ov007_0215e7fc)->f10c = 0;
            ((S7 *) data_ov007_0215e7fc)->f110 = 0;
            i                                  = 0;
            do {
                ((S7 *) data_ov007_0215e7fc)->f40[i] = 0;
                i++;
            } while (i < 0x10);
            ((S7 *) data_ov007_0215e7fc)->f40[0] = ((S7 *) data_ov007_0215e7fc)->f120;
            func_0206fe14((u8 *) ((S7 *) data_ov007_0215e7fc) + 8, 0x438, data_ov007_0215e5b8,
                          ((S7 *) data_ov007_0215e7fc)->f118, ((S7 *) data_ov007_0215e7fc)->f11c, 0);
            func_ov007_0215bb3c();
            func_02070008();
            return;
        case 1:
            func_0206fc80(0xFFFF);
            func_0206f6c4();
            ((S7 *) data_ov007_0215e7fc)->f4 = 0;
        case 14:
            if (arg0[2] != 0xA) {
                return;
            }
            if (r4 == 2) {
                u = func_0206f68c(((S7 *) data_ov007_0215e7fc)->f3c, 0x200);
                func_ov007_0215ba14(((S7 *) data_ov007_0215e7fc)->f3c, u);
            } else if (r4 == 3) {
                u = func_0206f5f4(((S7 *) data_ov007_0215e7fc)->f3c, 0x200);
                func_ov007_0215b974(((S7 *) data_ov007_0215e7fc)->f3c, u);
            }
            return;
        case 15:
            if (r4 == 2) {
                u = func_0206f68c(((S7 *) data_ov007_0215e7fc)->f3c, 0x200);
                func_ov007_0215ba14(((S7 *) data_ov007_0215e7fc)->f3c, u);
            } else if (r4 == 3) {
                u = func_0206f5f4(((S7 *) data_ov007_0215e7fc)->f3c, 0x200);
                func_ov007_0215b974(((S7 *) data_ov007_0215e7fc)->f3c, u);
            }
            return;
        default:
            break;
    }
}
