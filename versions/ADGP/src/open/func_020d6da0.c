#include "engine.h"
#include "m2c.h"

#include "globals.h"
extern s32 func_020d6c24(s32, s32);
extern s32 func_020d6aa8(s32, s32);
extern s32 func_020d6a44(s32, s32);
extern s32 func_020d69e4(s32, s32);
extern s32 func_020d6b7c(s32);
extern s32 func_020d72e0(void);
extern s32 func_020d72b4(void);
extern s32 func_020d720c(void);
s32 func_020d6958(void);
void func_020d5e10(u16 arg0);
u16 func_020d600c(u16 arg0);
s32 func_020d6d2c(void);
u16 func_020d5f64(void);
s32 func_020d6540(s32 arg0, s32 arg1);
s32 func_020d6934(s32 arg0, s32 arg1);
void func_020d70a8(s32 arg0);
void func_020d71e0(void);
s32 func_02064ca0(M2C_UNK, void *);
s32 func_0208112c();
M2C_UNK func_02081140(s32);
s32 func_020647d0(void);
s32 func_020d6c24(s32, s32);
s32 func_020d6aa8(s32, s32);
s32 func_020d6a44(s32, s32);
s32 func_020d69e4(s32, s32);
s32 func_020d6b7c(s32);
s32 func_020d72e0(void);
s32 func_020d72b4(void);
s32 func_020d720c(void);
s32 func_020703b8(s32);
s32 func_020702f4(s32, s32, s32, s32);
void func_020d6da0(void) {
    u16 sp[6];

    switch (data_0215ab8c) {
        case 0:
            if (data_0215ab98 == 0) {
                if (data_0215ab9c == 1) {
                    if (data_0215ab98 == 0) {
                        if (func_020d6c24(2, (s32) &sp[1])) {
                            func_020d6aa8((s32) func_020d72e0, (s32) (void *) &sp[1]);
                        }
                    }
                    data_0215ab8c = 1;
                }
            }
            break;
        case 1:
            if (data_0215ab98 == 1) {
                if (data_0215ab9c == 0) {
                    if (data_0215ab98 == 1) {
                        func_020d6a44((s32) func_020d72b4, (s32) &sp[2]);
                    }
                    data_0215ab8c = 0;
                } else {
                    data_0215ab88--;
                    if (data_0215ab88 <= 0) {
                        data_0215ab88 = 0x3C;
                        if (data_0215ab98 == 1) {
                            data_0215ab94 = 0;
                            if (func_020d69e4((s32) func_020d720c, (s32) &sp[3])) {
                                data_0215ab98 = 2;
                            }
                        }
                        data_0215ab8c = 2;
                    }
                }
            }
            break;
        case 2:
            if (data_0215ab98 == 2) {
                if (data_0215ab9c == 0) {
                    data_0215ab8c = 1;
                    data_0215ab94 = 1;
                } else {
                    data_0215ab88--;
                    if (data_0215ab88 <= 0 || data_0215ab80 != 0) {
                        data_0215ab88 = 0x258;
                        data_0215ab94 = 1;
                        data_0215ab8c = 1;
                    }
                }
            }
            break;
    }
    if (data_0215ab90 == 1) {
        func_020d6b7c((s32) &sp[0]);
        data_0215ab90 = 0;
        data_0215ab98 = 0;
    }
    if (data_0215ab80) {
        data_0215ab80--;
    }
}
