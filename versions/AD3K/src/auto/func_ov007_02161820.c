/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

extern u8 data_ov007_02163a08[];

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

s32 func_0206aa10(s32, s32);
s32 func_0206aaa8(s32, s32);
void func_0206aae0(void);
void func_0206aba4(void *);
void func_0206ac6c(s32, s32, void *);
void func_0206b09c(s32);
void func_0206b230(void *, s32, void *, s32, s32, s32);
void func_0206b424(void);
void func_ov007_021607e0(s32, u16);
void func_ov007_02160880(s32, u16);
void func_ov007_021609a8(void);
s32 func_ov007_021609b4(void);
extern u8 func_ov007_02161554[];

void func_ov007_02161820(u16 *arg0) {
    s32 r4;
    s32 i;
    s32 st;
    u16 u;

    r4 = func_ov007_021609b4();
    st = arg0[0];
    switch (st) {
        case 8:
            if (r4 != 2) {
                return;
            }
            func_0206ac6c(0x200, 0x200, func_ov007_02161554);
            ((S7 *) data_ov007_02163cfc)->f10a = 2;
            ((S7 *) data_ov007_02163cfc)->f10c = 0;
            ((S7 *) data_ov007_02163cfc)->f110 = 0;
            i                                  = 0;
            do {
                ((S7 *) data_ov007_02163cfc)->f40[i] = 0;
                i++;
            } while (i < 0x10);
            ((S7 *) data_ov007_02163cfc)->f40[1] = ((S7 *) data_ov007_02163cfc)->f120;
            func_0206b230((u8 *) ((S7 *) data_ov007_02163cfc) + 8, 0x438, data_ov007_02163a08,
                          ((S7 *) data_ov007_02163cfc)->f118, ((S7 *) data_ov007_02163cfc)->f11c, 0);
            if (arg0[4] != 7) {
                return;
            }
            u = func_0206aaa8(((S7 *) data_ov007_02163cfc)->f3c, 0x200);
            func_ov007_02160880(((S7 *) data_ov007_02163cfc)->f3c, u);
            return;
        case 12:
            func_0206aba4(func_ov007_02161554);
            ((S7 *) data_ov007_02163cfc)->f10a = 1;
            ((S7 *) data_ov007_02163cfc)->f10c = 0;
            ((S7 *) data_ov007_02163cfc)->f110 = 0;
            i                                  = 0;
            do {
                ((S7 *) data_ov007_02163cfc)->f40[i] = 0;
                i++;
            } while (i < 0x10);
            ((S7 *) data_ov007_02163cfc)->f40[0] = ((S7 *) data_ov007_02163cfc)->f120;
            func_0206b230((u8 *) ((S7 *) data_ov007_02163cfc) + 8, 0x438, data_ov007_02163a08,
                          ((S7 *) data_ov007_02163cfc)->f118, ((S7 *) data_ov007_02163cfc)->f11c, 0);
            func_ov007_021609a8();
            func_0206b424();
            return;
        case 1:
            func_0206b09c(0xFFFF);
            func_0206aae0();
            ((S7 *) data_ov007_02163cfc)->f4 = 0;
        case 14:
            if (arg0[2] != 0xA) {
                return;
            }
            if (r4 == 2) {
                u = func_0206aaa8(((S7 *) data_ov007_02163cfc)->f3c, 0x200);
                func_ov007_02160880(((S7 *) data_ov007_02163cfc)->f3c, u);
            } else if (r4 == 3) {
                u = func_0206aa10(((S7 *) data_ov007_02163cfc)->f3c, 0x200);
                func_ov007_021607e0(((S7 *) data_ov007_02163cfc)->f3c, u);
            }
            return;
        case 15:
            if (r4 == 2) {
                u = func_0206aaa8(((S7 *) data_ov007_02163cfc)->f3c, 0x200);
                func_ov007_02160880(((S7 *) data_ov007_02163cfc)->f3c, u);
            } else if (r4 == 3) {
                u = func_0206aa10(((S7 *) data_ov007_02163cfc)->f3c, 0x200);
                func_ov007_021607e0(((S7 *) data_ov007_02163cfc)->f3c, u);
            }
            return;
        default:
            break;
    }
}
