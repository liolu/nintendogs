#include "m2c.h"

extern u8 data_0212fdb4[];
extern u32 data_02159074[];
extern u16 data_02159148[];
s32 func_0209aa18(void);
void func_0209ad94(void);
s32 func_02072d28(s32 arg0, s32 arg1);
s32 func_02071f78(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0209aab0(void);
void func_020e0394(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_020e1294(s32 arg0, s32 arg1, s32 arg2);
void func_020a1f08(s32 arg0, s32 arg1, s32 arg2);
void func_020a2284(s32 arg0, s32 arg1);
void func_020a2c00(void);
s32 func_01ffdb08(s32 arg0);
s32 func_02035570(void);
s32 func_02027060(s32 arg0);
void func_020a3938(s32 arg0);
void func_0209c5b0(s32 arg0) {
    s16 var_r7;
    u8 var_r6;
    s32 var_a;
    s16 var_r5c;
    s32 var_r4b;

    var_a = data_02159074[1];
    if (arg0 == 4) {
        if (func_0209aa18() == 0) {
            if (data_02159074[0xC] == 0) {
                arg0 = 5;
            }
        }
    }
    var_r6           = data_0212fdb4[arg0];
    data_02159148[1] = arg0;
    func_0209ad94();
    func_02072d28(var_r6, var_a);
    if (var_r6 == 0x65) {
        func_020e0394(func_02071f78(data_02159074[1], 0x13950, 0, 0, 0), func_0209aab0(), 0x4E, 0, 0xD, 1);
        func_020e1294(func_0209aab0(), 0x4E, 1);
    }
    var_r7  = 0;
    var_r5c = 0;
    var_r6  = 1;
    do {
        func_020a1f08(var_r7 + 0x1F, var_r6, var_r5c);
        var_r7++;
    } while (var_r7 < 6);
    func_020a2284(arg0 + 0x1F, 1);
    func_020a2c00();
    var_r5c = 0;
    do {
        var_r4b = func_01ffdb08(var_r5c);
        if (var_r4b != 0) {
            if (func_02035570() == 0) {
                if (func_02027060(var_r4b) == 0) {
                    func_020a3938(var_r4b);
                }
            }
        }
        var_r5c++;
    } while (var_r5c < 3);
}
