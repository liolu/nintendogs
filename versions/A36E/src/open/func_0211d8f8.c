#include "engine.h"
#include "m2c.h"

#include "globals.h"
extern s32 func_0211d77c(s32, s32);
extern s32 func_0211d600(s32, s32);
extern s32 func_0211d5a4(s32, s32);
extern s32 func_0211d54c(s32, s32);
extern s32 func_0211d6d4(s32);
extern s32 func_0211de38(void);
extern s32 func_0211de0c(void);
extern s32 func_0211dd64(void);
s32 func_0211d4c8(void);
void func_0211ca0c(u16 arg0);
u16 func_0211cc08(u16 arg0);
s32 func_0211d884(void);
u16 func_0211cb60(void);
s32 func_0211d0e4(s32 arg0, s32 arg1);
s32 func_0211d4a4(s32 arg0, s32 arg1);
void func_0211dc00(s32 arg0);
void func_0211dd38(void);
s32 func_020646fc(M2C_UNK, void *);
s32 func_02080448();
M2C_UNK func_0208045c(s32);
s32 func_0206422c(void);
s32 func_0211d77c(s32, s32);
s32 func_0211d600(s32, s32);
s32 func_0211d5a4(s32, s32);
s32 func_0211d54c(s32, s32);
s32 func_0211d6d4(s32);
s32 func_0211de38(void);
s32 func_0211de0c(void);
s32 func_0211dd64(void);
s32 func_0206f624(s32);
s32 func_0206f560(s32, s32, s32, s32);
void func_0211d8f8(void) {
    u16 sp[6];

    switch (data_021563ac) {
        case 0:
            if (data_021563b8 == 0) {
                if (data_021563bc == 1) {
                    if (data_021563b8 == 0) {
                        if (func_0211d77c(2, (s32) &sp[1])) {
                            func_0211d600((s32) func_0211de38, (s32) (void *) &sp[1]);
                        }
                    }
                    data_021563ac = 1;
                }
            }
            break;
        case 1:
            if (data_021563b8 == 1) {
                if (data_021563bc == 0) {
                    if (data_021563b8 == 1) {
                        func_0211d5a4((s32) func_0211de0c, (s32) &sp[2]);
                    }
                    data_021563ac = 0;
                } else {
                    data_021563a8--;
                    if (data_021563a8 <= 0) {
                        data_021563a8 = 0x3C;
                        if (data_021563b8 == 1) {
                            data_021563b4 = 0;
                            if (func_0211d54c((s32) func_0211dd64, (s32) &sp[3])) {
                                data_021563b8 = 2;
                            }
                        }
                        data_021563ac = 2;
                    }
                }
            }
            break;
        case 2:
            if (data_021563b8 == 2) {
                if (data_021563bc == 0) {
                    data_021563ac = 1;
                    data_021563b4 = 1;
                } else {
                    data_021563a8--;
                    if (data_021563a8 <= 0 || data_021563a0 != 0) {
                        data_021563a8 = 0x258;
                        data_021563b4 = 1;
                        data_021563ac = 1;
                    }
                }
            }
            break;
    }
    if (data_021563b0 == 1) {
        func_0211d6d4((s32) &sp[0]);
        data_021563b0 = 0;
        data_021563b8 = 0;
    }
    if (data_021563a0) {
        data_021563a0--;
    }
}
