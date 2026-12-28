#include "m2c.h"

extern u8 data_021320b4[];
extern u32 data_0215c680[];
extern u16 data_0215c758[];
s32 func_0209bb88(void);
void func_0209bf04(void);
s32 func_0206e4b0(s32 arg0, s32 arg1);
s32 func_0206d700(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0209bc20(void);
void func_020e143c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_020e233c(s32 arg0, s32 arg1, s32 arg2);
void func_020a3110(s32 arg0, s32 arg1, s32 arg2);
void func_020a348c(s32 arg0, s32 arg1);
void func_020a3e08(void);
s32 func_01ffd77c(s32 arg0);
s32 func_02030640(void);
s32 func_02022130(s32 arg0);
void func_020a4b40(s32 arg0);
void func_0209d754(s32 arg0) {
    s16 var_r7;
    u8 var_r6;
    s32 var_a;
    s16 var_r5c;
    s32 var_r4b;

    var_a = data_0215c680[1];
    if (arg0 == 4) {
        if (func_0209bb88() == 0) {
            if (data_0215c680[0xC] == 0) {
                arg0 = 5;
            }
        }
    }
    var_r6           = data_021320b4[arg0];
    data_0215c758[1] = arg0;
    func_0209bf04();
    func_0206e4b0(var_r6, var_a);
    if (var_r6 == 0x65) {
        func_020e143c(func_0206d700(data_0215c680[1], 0x13950, 0, 0, 0), func_0209bc20(), 0x4E, 0, 0xD, 1);
        func_020e233c(func_0209bc20(), 0x4E, 1);
    }
    var_r7  = 0;
    var_r5c = 0;
    var_r6  = 1;
    do {
        func_020a3110(var_r7 + 0x1F, var_r6, var_r5c);
        var_r7++;
    } while (var_r7 < 6);
    func_020a348c(arg0 + 0x1F, 1);
    func_020a3e08();
    var_r5c = 0;
    do {
        var_r4b = func_01ffd77c(var_r5c);
        if (var_r4b != 0) {
            if (func_02030640() == 0) {
                if (func_02022130(var_r4b) == 0) {
                    func_020a4b40(var_r4b);
                }
            }
        }
        var_r5c++;
    } while (var_r5c < 3);
}
