#include "engine.h"
#include "m2c.h"

#include "globals.h"
extern s32 func_02120060(s32, s32);
extern s32 func_0211fee4(s32, s32);
extern s32 func_0211fe88(s32, s32);
extern s32 func_0211fe30(s32, s32);
extern s32 func_0211ffb8(s32);
extern s32 func_0212071c(void);
extern s32 func_021206f0(void);
extern s32 func_02120648(void);
s32 func_0211fdac(void);
void func_0211f2f0(u16 arg0);
u16 func_0211f4ec(u16 arg0);
s32 func_02120168(void);
u16 func_0211f444(void);
s32 func_0211f9c8(s32 arg0, s32 arg1);
s32 func_0211fd88(s32 arg0, s32 arg1);
void func_021204e4(s32 arg0);
void func_0212061c(void);
s32 func_02065d78(M2C_UNK, void *);
s32 func_0208120c();
M2C_UNK func_02081220(s32);
s32 func_020658ac(void);
s32 func_02120060(s32, s32);
s32 func_0211fee4(s32, s32);
s32 func_0211fe88(s32, s32);
s32 func_0211fe30(s32, s32);
s32 func_0211ffb8(s32);
s32 func_0212071c(void);
s32 func_021206f0(void);
s32 func_02120648(void);
s32 func_020713c8(s32);
s32 func_02071304(s32, s32, s32, s32);
void func_021201dc(void) {
    u16 sp[6];

    switch (data_02157b4c) {
        case 0:
            if (data_02157b58 == 0) {
                if (data_02157b5c == 1) {
                    if (data_02157b58 == 0) {
                        if (func_02120060(2, (s32) &sp[1])) {
                            func_0211fee4((s32) func_0212071c, (s32) (void *) &sp[1]);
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
                        func_0211fe88((s32) func_021206f0, (s32) &sp[2]);
                    }
                    data_02157b4c = 0;
                } else {
                    data_02157b48--;
                    if (data_02157b48 <= 0) {
                        data_02157b48 = 0x3C;
                        if (data_02157b58 == 1) {
                            data_02157b54 = 0;
                            if (func_0211fe30((s32) func_02120648, (s32) &sp[3])) {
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
        func_0211ffb8((s32) &sp[0]);
        data_02157b50 = 0;
        data_02157b58 = 0;
    }
    if (data_02157b40) {
        data_02157b40--;
    }
}
