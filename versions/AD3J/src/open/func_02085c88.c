#include "engine.h"
#include "m2c.h"

#include "globals.h"
extern s32 func_02085b0c(s32, s32);
extern s32 func_02085990(s32, s32);
extern s32 func_02085934(s32, s32);
extern s32 func_020858dc(s32, s32);
extern s32 func_02085a64(s32);
extern s32 func_020861c8(void);
extern s32 func_0208619c(void);
extern s32 func_020860f4(void);
s32 func_02085858(void);
void func_02084d9c(u16 arg0);
u16 func_02084f98(u16 arg0);
s32 func_02085c14(void);
u16 func_02084ef0(void);
s32 func_02085474(s32 arg0, s32 arg1);
s32 func_02085834(s32 arg0, s32 arg1);
void func_02085f90(s32 arg0);
void func_020860c8(void);
s32 func_02095990(M2C_UNK, void *);
s32 func_020b0e80();
M2C_UNK func_020b0e94(s32);
s32 func_020954c4(void);
s32 func_02085b0c(s32, s32);
s32 func_02085990(s32, s32);
s32 func_02085934(s32, s32);
s32 func_020858dc(s32, s32);
s32 func_02085a64(s32);
s32 func_020861c8(void);
s32 func_0208619c(void);
s32 func_020860f4(void);
s32 func_020a103c(s32);
s32 func_020a0f78(s32, s32, s32, s32);
void func_02085c88(void) {
    u16 sp[6];

    switch (data_0214d14c) {
        case 0:
            if (data_0214d158 == 0) {
                if (data_0214d15c == 1) {
                    if (data_0214d158 == 0) {
                        if (func_02085b0c(2, (s32) &sp[1])) {
                            func_02085990((s32) func_020861c8, (s32) (void *) &sp[1]);
                        }
                    }
                    data_0214d14c = 1;
                }
            }
            break;
        case 1:
            if (data_0214d158 == 1) {
                if (data_0214d15c == 0) {
                    if (data_0214d158 == 1) {
                        func_02085934((s32) func_0208619c, (s32) &sp[2]);
                    }
                    data_0214d14c = 0;
                } else {
                    data_0214d148--;
                    if (data_0214d148 <= 0) {
                        data_0214d148 = 0x3C;
                        if (data_0214d158 == 1) {
                            data_0214d154 = 0;
                            if (func_020858dc((s32) func_020860f4, (s32) &sp[3])) {
                                data_0214d158 = 2;
                            }
                        }
                        data_0214d14c = 2;
                    }
                }
            }
            break;
        case 2:
            if (data_0214d158 == 2) {
                if (data_0214d15c == 0) {
                    data_0214d14c = 1;
                    data_0214d154 = 1;
                } else {
                    data_0214d148--;
                    if (data_0214d148 <= 0 || data_0214d140 != 0) {
                        data_0214d148 = 0x258;
                        data_0214d154 = 1;
                        data_0214d14c = 1;
                    }
                }
            }
            break;
    }
    if (data_0214d150 == 1) {
        func_02085a64((s32) &sp[0]);
        data_0214d150 = 0;
        data_0214d158 = 0;
    }
    if (data_0214d140) {
        data_0214d140--;
    }
}
