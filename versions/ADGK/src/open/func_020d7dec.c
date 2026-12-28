#include "engine.h"
#include "m2c.h"

#include "globals.h"
extern s32 func_020d7c70(s32, s32);
extern s32 func_020d7af4(s32, s32);
extern s32 func_020d7a90(s32, s32);
extern s32 func_020d7a30(s32, s32);
extern s32 func_020d7bc8(s32);
extern s32 func_020d832c(void);
extern s32 func_020d8300(void);
extern s32 func_020d8258(void);
s32 func_020d79a4(void);
void func_020d6e5c(u16 arg0);
u16 func_020d7058(u16 arg0);
s32 func_020d7d78(void);
u16 func_020d6fb0(void);
s32 func_020d758c(s32 arg0, s32 arg1);
s32 func_020d7980(s32 arg0, s32 arg1);
void func_020d80f4(s32 arg0);
void func_020d822c(void);
s32 func_0205fd68(M2C_UNK, void *);
s32 func_0207c414();
M2C_UNK func_0207c428(s32);
s32 func_0205f898(void);
s32 func_020d7c70(s32, s32);
s32 func_020d7af4(s32, s32);
s32 func_020d7a90(s32, s32);
s32 func_020d7a30(s32, s32);
s32 func_020d7bc8(s32);
s32 func_020d832c(void);
s32 func_020d8300(void);
s32 func_020d8258(void);
s32 func_0206b3ec(s32);
s32 func_0206b328(s32, s32, s32, s32);
void func_020d7dec(void) {
    u16 sp[6];

    switch (data_0215db2c) {
        case 0:
            if (data_0215db38 == 0) {
                if (data_0215db3c == 1) {
                    if (data_0215db38 == 0) {
                        if (func_020d7c70(2, (s32) &sp[1])) {
                            func_020d7af4((s32) func_020d832c, (s32) (void *) &sp[1]);
                        }
                    }
                    data_0215db2c = 1;
                }
            }
            break;
        case 1:
            if (data_0215db38 == 1) {
                if (data_0215db3c == 0) {
                    if (data_0215db38 == 1) {
                        func_020d7a90((s32) func_020d8300, (s32) &sp[2]);
                    }
                    data_0215db2c = 0;
                } else {
                    data_0215db28--;
                    if (data_0215db28 <= 0) {
                        data_0215db28 = 0x3C;
                        if (data_0215db38 == 1) {
                            data_0215db34 = 0;
                            if (func_020d7a30((s32) func_020d8258, (s32) &sp[3])) {
                                data_0215db38 = 2;
                            }
                        }
                        data_0215db2c = 2;
                    }
                }
            }
            break;
        case 2:
            if (data_0215db38 == 2) {
                if (data_0215db3c == 0) {
                    data_0215db2c = 1;
                    data_0215db34 = 1;
                } else {
                    data_0215db28--;
                    if (data_0215db28 <= 0 || data_0215db20 != 0) {
                        data_0215db28 = 0x258;
                        data_0215db34 = 1;
                        data_0215db2c = 1;
                    }
                }
            }
            break;
    }
    if (data_0215db30 == 1) {
        func_020d7bc8((s32) &sp[0]);
        data_0215db30 = 0;
        data_0215db38 = 0;
    }
    if (data_0215db20) {
        data_0215db20--;
    }
}
