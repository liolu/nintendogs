/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

extern u8 data_ov007_02160928[];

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

s32 func_0206f9dc(s32, s32);
s32 func_0206fa74(s32, s32);
void func_0206faac(void);
void func_0206fb70(void *);
void func_0206fc38(s32, s32, void *);
void func_02070068(s32);
void func_020701fc(void *, s32, void *, s32, s32, s32);
void func_020703f0(void);
void func_ov007_0215d740(s32, u16);
void func_ov007_0215d7e0(s32, u16);
void func_ov007_0215d908(void);
s32 func_ov007_0215d914(void);
extern u8 func_ov007_0215e4b4[];

void func_ov007_0215e780(u16 *arg0) {
    s32 r4;
    s32 i;
    s32 st;
    u16 u;

    r4 = func_ov007_0215d914();
    st = arg0[0];
    switch (st) {
        case 8:
            if (r4 != 2) {
                return;
            }
            func_0206fc38(0x200, 0x200, func_ov007_0215e4b4);
            ((S7 *) data_ov007_02160bfc)->f10a = 2;
            ((S7 *) data_ov007_02160bfc)->f10c = 0;
            ((S7 *) data_ov007_02160bfc)->f110 = 0;
            i                                  = 0;
            do {
                ((S7 *) data_ov007_02160bfc)->f40[i] = 0;
                i++;
            } while (i < 0x10);
            ((S7 *) data_ov007_02160bfc)->f40[1] = ((S7 *) data_ov007_02160bfc)->f120;
            func_020701fc((u8 *) ((S7 *) data_ov007_02160bfc) + 8, 0x438, data_ov007_02160928,
                          ((S7 *) data_ov007_02160bfc)->f118, ((S7 *) data_ov007_02160bfc)->f11c, 0);
            if (arg0[4] != 7) {
                return;
            }
            u = func_0206fa74(((S7 *) data_ov007_02160bfc)->f3c, 0x200);
            func_ov007_0215d7e0(((S7 *) data_ov007_02160bfc)->f3c, u);
            return;
        case 12:
            func_0206fb70(func_ov007_0215e4b4);
            ((S7 *) data_ov007_02160bfc)->f10a = 1;
            ((S7 *) data_ov007_02160bfc)->f10c = 0;
            ((S7 *) data_ov007_02160bfc)->f110 = 0;
            i                                  = 0;
            do {
                ((S7 *) data_ov007_02160bfc)->f40[i] = 0;
                i++;
            } while (i < 0x10);
            ((S7 *) data_ov007_02160bfc)->f40[0] = ((S7 *) data_ov007_02160bfc)->f120;
            func_020701fc((u8 *) ((S7 *) data_ov007_02160bfc) + 8, 0x438, data_ov007_02160928,
                          ((S7 *) data_ov007_02160bfc)->f118, ((S7 *) data_ov007_02160bfc)->f11c, 0);
            func_ov007_0215d908();
            func_020703f0();
            return;
        case 1:
            func_02070068(0xFFFF);
            func_0206faac();
            ((S7 *) data_ov007_02160bfc)->f4 = 0;
        case 14:
            if (arg0[2] != 0xA) {
                return;
            }
            if (r4 == 2) {
                u = func_0206fa74(((S7 *) data_ov007_02160bfc)->f3c, 0x200);
                func_ov007_0215d7e0(((S7 *) data_ov007_02160bfc)->f3c, u);
            } else if (r4 == 3) {
                u = func_0206f9dc(((S7 *) data_ov007_02160bfc)->f3c, 0x200);
                func_ov007_0215d740(((S7 *) data_ov007_02160bfc)->f3c, u);
            }
            return;
        case 15:
            if (r4 == 2) {
                u = func_0206fa74(((S7 *) data_ov007_02160bfc)->f3c, 0x200);
                func_ov007_0215d7e0(((S7 *) data_ov007_02160bfc)->f3c, u);
            } else if (r4 == 3) {
                u = func_0206f9dc(((S7 *) data_ov007_02160bfc)->f3c, 0x200);
                func_ov007_0215d740(((S7 *) data_ov007_02160bfc)->f3c, u);
            }
            return;
        default:
            break;
    }
}
