#include "engine.h"
#include "m2c.h"

#include "globals.h"
extern s32 func_020d6bb8(s32, s32);
extern s32 func_020d6a3c(s32, s32);
extern s32 func_020d69d8(s32, s32);
extern s32 func_020d6978(s32, s32);
extern s32 func_020d6b10(s32);
extern s32 func_020d7274(void);
extern s32 func_020d7248(void);
extern s32 func_020d71a0(void);
s32 func_020d68ec(void);
void func_020d5da4(u16 arg0);
u16 func_020d5fa0(u16 arg0);
s32 func_020d6cc0(void);
u16 func_020d5ef8(void);
s32 func_020d64d4(s32 arg0, s32 arg1);
s32 func_020d68c8(s32 arg0, s32 arg1);
void func_020d703c(s32 arg0);
void func_020d7174(void);
s32 func_02064ca0(M2C_UNK, void *);
s32 func_02080b08();
M2C_UNK func_02080b1c(s32);
s32 func_020647d0(void);
s32 func_020d6bb8(s32, s32);
s32 func_020d6a3c(s32, s32);
s32 func_020d69d8(s32, s32);
s32 func_020d6978(s32, s32);
s32 func_020d6b10(s32);
s32 func_020d7274(void);
s32 func_020d7248(void);
s32 func_020d71a0(void);
s32 func_0206fbc8(s32);
s32 func_0206fb04(s32, s32, s32, s32);
void func_020d6d34(void) {
    u16 sp[6];

    switch (data_0215ad2c) {
        case 0:
            if (data_0215ad38 == 0) {
                if (data_0215ad3c == 1) {
                    if (data_0215ad38 == 0) {
                        if (func_020d6bb8(2, (s32) &sp[1])) {
                            func_020d6a3c((s32) func_020d7274, (s32) (void *) &sp[1]);
                        }
                    }
                    data_0215ad2c = 1;
                }
            }
            break;
        case 1:
            if (data_0215ad38 == 1) {
                if (data_0215ad3c == 0) {
                    if (data_0215ad38 == 1) {
                        func_020d69d8((s32) func_020d7248, (s32) &sp[2]);
                    }
                    data_0215ad2c = 0;
                } else {
                    data_0215ad28--;
                    if (data_0215ad28 <= 0) {
                        data_0215ad28 = 0x3C;
                        if (data_0215ad38 == 1) {
                            data_0215ad34 = 0;
                            if (func_020d6978((s32) func_020d71a0, (s32) &sp[3])) {
                                data_0215ad38 = 2;
                            }
                        }
                        data_0215ad2c = 2;
                    }
                }
            }
            break;
        case 2:
            if (data_0215ad38 == 2) {
                if (data_0215ad3c == 0) {
                    data_0215ad2c = 1;
                    data_0215ad34 = 1;
                } else {
                    data_0215ad28--;
                    if (data_0215ad28 <= 0 || data_0215ad20 != 0) {
                        data_0215ad28 = 0x258;
                        data_0215ad34 = 1;
                        data_0215ad2c = 1;
                    }
                }
            }
            break;
    }
    if (data_0215ad30 == 1) {
        func_020d6b10((s32) &sp[0]);
        data_0215ad30 = 0;
        data_0215ad38 = 0;
    }
    if (data_0215ad20) {
        data_0215ad20--;
    }
}
