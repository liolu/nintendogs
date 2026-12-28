#include "engine.h"
#include "m2c.h"

#include "globals.h"
extern s32 func_02120058(s32, s32);
extern s32 func_0211fedc(s32, s32);
extern s32 func_0211fe80(s32, s32);
extern s32 func_0211fe28(s32, s32);
extern s32 func_0211ffb0(s32);
extern s32 func_02120714(void);
extern s32 func_021206e8(void);
extern s32 func_02120640(void);
s32 func_0211fda4(void);
void func_0211f2e8(u16 arg0);
u16 func_0211f4e4(u16 arg0);
s32 func_02120160(void);
u16 func_0211f43c(void);
s32 func_0211f9c0(s32 arg0, s32 arg1);
s32 func_0211fd80(s32 arg0, s32 arg1);
void func_021204dc(s32 arg0);
void func_02120614(void);
s32 func_02065d78(M2C_UNK, void *);
s32 func_0208120c();
M2C_UNK func_02081220(s32);
s32 func_020658ac(void);
s32 func_02120058(s32, s32);
s32 func_0211fedc(s32, s32);
s32 func_0211fe80(s32, s32);
s32 func_0211fe28(s32, s32);
s32 func_0211ffb0(s32);
s32 func_02120714(void);
s32 func_021206e8(void);
s32 func_02120640(void);
s32 func_020713c8(s32);
s32 func_02071304(s32, s32, s32, s32);
void func_021201d4(void) {
    u16 sp[6];

    switch (data_02157b4c) {
        case 0:
            if (data_02157b58 == 0) {
                if (data_02157b5c == 1) {
                    if (data_02157b58 == 0) {
                        if (func_02120058(2, (s32) &sp[1])) {
                            func_0211fedc((s32) func_02120714, (s32) (void *) &sp[1]);
                        }
                    }
                    data_02157b4c = 1;
                }
            }
            break;
        case 1:
            if (data_02157b58 == 1) {
                if (data_02157b5c == 0) {
                    if (data_02157b58 == 1) {
                        func_0211fe80((s32) func_021206e8, (s32) &sp[2]);
                    }
                    data_02157b4c = 0;
                } else {
                    data_02157b48--;
                    if (data_02157b48 <= 0) {
                        data_02157b48 = 0x3C;
                        if (data_02157b58 == 1) {
                            data_02157b54 = 0;
                            if (func_0211fe28((s32) func_02120640, (s32) &sp[3])) {
                                data_02157b58 = 2;
                            }
                        }
                        data_02157b4c = 2;
                    }
                }
            }
            break;
        case 2:
            if (data_02157b58 == 2) {
                if (data_02157b5c == 0) {
                    data_02157b4c = 1;
                    data_02157b54 = 1;
                } else {
                    data_02157b48--;
                    if (data_02157b48 <= 0 || data_02157b40 != 0) {
                        data_02157b48 = 0x258;
                        data_02157b54 = 1;
                        data_02157b4c = 1;
                    }
                }
            }
            break;
    }
    if (data_02157b50 == 1) {
        func_0211ffb0((s32) &sp[0]);
        data_02157b50 = 0;
        data_02157b58 = 0;
    }
    if (data_02157b40) {
        data_02157b40--;
    }
}
