/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

extern u8 data_ov007_0215bda0[];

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

s32 func_0206ec48(s32, s32);
s32 func_0206ece0(s32, s32);
void func_0206ed18(void);
void func_0206eddc(void *);
void func_0206eea4(s32, s32, void *);
void func_0206f2d4(s32);
void func_0206f468(void *, s32, void *, s32, s32, s32);
void func_0206f65c(void);
void func_ov007_021596e4(s32, u16);
void func_ov007_02159784(s32, u16);
void func_ov007_021598ac(void);
s32 func_ov007_021598b8(void);
extern u8 func_ov007_02159fe8[];

void func_ov007_0215a2b4(u16 *arg0) {
    s32 r4;
    s32 i;
    s32 st;
    u16 u;

    r4 = func_ov007_021598b8();
    st = arg0[0];
    switch (st) {
        case 8:
            if (r4 != 2) {
                return;
            }
            func_0206eea4(0x200, 0x200, func_ov007_02159fe8);
            ((S7 *) data_ov007_0215bf24)->f10a = 2;
            ((S7 *) data_ov007_0215bf24)->f10c = 0;
            ((S7 *) data_ov007_0215bf24)->f110 = 0;
            i                                  = 0;
            do {
                ((S7 *) data_ov007_0215bf24)->f40[i] = 0;
                i++;
            } while (i < 0x10);
            ((S7 *) data_ov007_0215bf24)->f40[1] = ((S7 *) data_ov007_0215bf24)->f120;
            func_0206f468((u8 *) ((S7 *) data_ov007_0215bf24) + 8, 0x438, data_ov007_0215bda0,
                          ((S7 *) data_ov007_0215bf24)->f118, ((S7 *) data_ov007_0215bf24)->f11c, 0);
            if (arg0[4] != 7) {
                return;
            }
            u = func_0206ece0(((S7 *) data_ov007_0215bf24)->f3c, 0x200);
            func_ov007_02159784(((S7 *) data_ov007_0215bf24)->f3c, u);
            return;
        case 12:
            func_0206eddc(func_ov007_02159fe8);
            ((S7 *) data_ov007_0215bf24)->f10a = 1;
            ((S7 *) data_ov007_0215bf24)->f10c = 0;
            ((S7 *) data_ov007_0215bf24)->f110 = 0;
            i                                  = 0;
            do {
                ((S7 *) data_ov007_0215bf24)->f40[i] = 0;
                i++;
            } while (i < 0x10);
            ((S7 *) data_ov007_0215bf24)->f40[0] = ((S7 *) data_ov007_0215bf24)->f120;
            func_0206f468((u8 *) ((S7 *) data_ov007_0215bf24) + 8, 0x438, data_ov007_0215bda0,
                          ((S7 *) data_ov007_0215bf24)->f118, ((S7 *) data_ov007_0215bf24)->f11c, 0);
            func_ov007_021598ac();
            func_0206f65c();
            return;
        case 1:
            func_0206f2d4(0xFFFF);
            func_0206ed18();
            ((S7 *) data_ov007_0215bf24)->f4 = 0;
        case 14:
            if (arg0[2] != 0xA) {
                return;
            }
            if (r4 == 2) {
                u = func_0206ece0(((S7 *) data_ov007_0215bf24)->f3c, 0x200);
                func_ov007_02159784(((S7 *) data_ov007_0215bf24)->f3c, u);
            } else if (r4 == 3) {
                u = func_0206ec48(((S7 *) data_ov007_0215bf24)->f3c, 0x200);
                func_ov007_021596e4(((S7 *) data_ov007_0215bf24)->f3c, u);
            }
            return;
        case 15:
            if (r4 == 2) {
                u = func_0206ece0(((S7 *) data_ov007_0215bf24)->f3c, 0x200);
                func_ov007_02159784(((S7 *) data_ov007_0215bf24)->f3c, u);
            } else if (r4 == 3) {
                u = func_0206ec48(((S7 *) data_ov007_0215bf24)->f3c, 0x200);
                func_ov007_021596e4(((S7 *) data_ov007_0215bf24)->f3c, u);
            }
            return;
        default:
            break;
    }
}
