#include "engine.h"
#include "m2c.h"

#include "globals.h"
extern s32 func_020abb0c(s32, s32);
extern s32 func_020ab990(s32, s32);
extern s32 func_020ab92c(s32, s32);
extern s32 func_020ab8cc(s32, s32);
extern s32 func_020aba64(s32);
extern s32 func_020ac1c8(void);
extern s32 func_020ac19c(void);
extern s32 func_020ac0f4(void);
s32 func_020ab840(void);
void func_020aacf8(u16 arg0);
u16 func_020aaef4(u16 arg0);
s32 func_020abc14(void);
u16 func_020aae4c(void);
s32 func_020ab428(s32 arg0, s32 arg1);
s32 func_020ab81c(s32 arg0, s32 arg1);
void func_020abf90(s32 arg0);
void func_020ac0c8(void);
s32 func_02064d08(M2C_UNK, void *);
s32 func_0208134c();
M2C_UNK func_02081360(s32);
s32 func_02064838(void);
s32 func_020abb0c(s32, s32);
s32 func_020ab990(s32, s32);
s32 func_020ab92c(s32, s32);
s32 func_020ab8cc(s32, s32);
s32 func_020aba64(s32);
s32 func_020ac1c8(void);
s32 func_020ac19c(void);
s32 func_020ac0f4(void);
s32 func_0207038c(s32);
s32 func_020702c8(s32, s32, s32, s32);
void func_020abc88(void) {
    u16 sp[6];

    switch (data_0215888c) {
        case 0:
            if (data_02158898 == 0) {
                if (data_0215889c == 1) {
                    if (data_02158898 == 0) {
                        if (func_020abb0c(2, (s32) &sp[1])) {
                            func_020ab990((s32) func_020ac1c8, (s32) (void *) &sp[1]);
                        }
                    }
                    data_0215888c = 1;
                }
            }
            break;
        case 1:
            if (data_02158898 == 1) {
                if (data_0215889c == 0) {
                    if (data_02158898 == 1) {
                        func_020ab92c((s32) func_020ac19c, (s32) &sp[2]);
                    }
                    data_0215888c = 0;
                } else {
                    data_02158888--;
                    if (data_02158888 <= 0) {
                        data_02158888 = 0x3C;
                        if (data_02158898 == 1) {
                            data_02158894 = 0;
                            if (func_020ab8cc((s32) func_020ac0f4, (s32) &sp[3])) {
                                data_02158898 = 2;
                            }
                        }
                        data_0215888c = 2;
                    }
                }
            }
            break;
        case 2:
            if (data_02158898 == 2) {
                if (data_0215889c == 0) {
                    data_0215888c = 1;
                    data_02158894 = 1;
                } else {
                    data_02158888--;
                    if (data_02158888 <= 0 || data_02158880 != 0) {
                        data_02158888 = 0x258;
                        data_02158894 = 1;
                        data_0215888c = 1;
                    }
                }
            }
            break;
    }
    if (data_02158890 == 1) {
        func_020aba64((s32) &sp[0]);
        data_02158890 = 0;
        data_02158898 = 0;
    }
    if (data_02158880) {
        data_02158880--;
    }
}
