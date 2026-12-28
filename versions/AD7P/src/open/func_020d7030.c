#include "engine.h"
#include "m2c.h"

#include "globals.h"
extern s32 func_020d6eb4(s32, s32);
extern s32 func_020d6d38(s32, s32);
extern s32 func_020d6cd4(s32, s32);
extern s32 func_020d6c74(s32, s32);
extern s32 func_020d6e0c(s32);
extern s32 func_020d7570(void);
extern s32 func_020d7544(void);
extern s32 func_020d749c(void);
s32 func_020d6be8(void);
void func_020d60a0(u16 arg0);
u16 func_020d629c(u16 arg0);
s32 func_020d6fbc(void);
u16 func_020d61f4(void);
s32 func_020d67d0(s32 arg0, s32 arg1);
s32 func_020d6bc4(s32 arg0, s32 arg1);
void func_020d7338(s32 arg0);
void func_020d7470(void);
s32 func_02064d08(M2C_UNK, void *);
s32 func_0208134c();
M2C_UNK func_02081360(s32);
s32 func_02064838(void);
s32 func_020d6eb4(s32, s32);
s32 func_020d6d38(s32, s32);
s32 func_020d6cd4(s32, s32);
s32 func_020d6c74(s32, s32);
s32 func_020d6e0c(s32);
s32 func_020d7570(void);
s32 func_020d7544(void);
s32 func_020d749c(void);
s32 func_0207038c(s32);
s32 func_020702c8(s32, s32, s32, s32);
void func_020d7030(void) {
    u16 sp[6];

    switch (data_0215ac0c) {
        case 0:
            if (data_0215ac18 == 0) {
                if (data_0215ac1c == 1) {
                    if (data_0215ac18 == 0) {
                        if (func_020d6eb4(2, (s32) &sp[1])) {
                            func_020d6d38((s32) func_020d7570, (s32) (void *) &sp[1]);
                        }
                    }
                    data_0215ac0c = 1;
                }
            }
            break;
        case 1:
            if (data_0215ac18 == 1) {
                if (data_0215ac1c == 0) {
                    if (data_0215ac18 == 1) {
                        func_020d6cd4((s32) func_020d7544, (s32) &sp[2]);
                    }
                    data_0215ac0c = 0;
                } else {
                    data_0215ac08--;
                    if (data_0215ac08 <= 0) {
                        data_0215ac08 = 0x3C;
                        if (data_0215ac18 == 1) {
                            data_0215ac14 = 0;
                            if (func_020d6c74((s32) func_020d749c, (s32) &sp[3])) {
                                data_0215ac18 = 2;
                            }
                        }
                        data_0215ac0c = 2;
                    }
                }
            }
            break;
        case 2:
            if (data_0215ac18 == 2) {
                if (data_0215ac1c == 0) {
                    data_0215ac0c = 1;
                    data_0215ac14 = 1;
                } else {
                    data_0215ac08--;
                    if (data_0215ac08 <= 0 || data_0215ac00 != 0) {
                        data_0215ac08 = 0x258;
                        data_0215ac14 = 1;
                        data_0215ac0c = 1;
                    }
                }
            }
            break;
    }
    if (data_0215ac10 == 1) {
        func_020d6e0c((s32) &sp[0]);
        data_0215ac10 = 0;
        data_0215ac18 = 0;
    }
    if (data_0215ac00) {
        data_0215ac00--;
    }
}
