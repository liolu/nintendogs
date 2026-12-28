#include "m2c.h"

extern u8 data_021345c4[];
extern u32 data_0215ba8c[];
extern u16 data_0215bb64[];
s32 func_02111930(void);
void func_02111cac(void);
s32 func_02073450(s32 arg0, s32 arg1);
s32 func_020726a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_021119c8(void);
void func_0208e78c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_0208f68c(s32 arg0, s32 arg1, s32 arg2);
void func_02118eb8(s32 arg0, s32 arg1, s32 arg2);
void func_021192d4(s32 arg0, s32 arg1);
void func_02119c50(void);
s32 func_01ffdb08(s32 arg0);
s32 func_020355e0(void);
s32 func_020270d0(s32 arg0);
void func_0211a988(s32 arg0);
void func_021134fc(s32 arg0) {
    s16 var_r7;
    u8 var_r6;
    s32 var_a;
    s16 var_r5c;
    s32 var_r4b;

    var_a = data_0215ba8c[1];
    if (arg0 == 4) {
        if (func_02111930() == 0) {
            if (data_0215ba8c[0xC] == 0) {
                arg0 = 5;
            }
        }
    }
    var_r6           = data_021345c4[arg0];
    data_0215bb64[1] = arg0;
    func_02111cac();
    func_02073450(var_r6, var_a);
    if (var_r6 == 0x6d) {
        func_0208e78c(func_020726a0(data_0215ba8c[1], 0x13950, 0, 0, 0), func_021119c8(), 0x4E, 0, 0xD, 1);
        func_0208f68c(func_021119c8(), 0x4E, 1);
    }
    var_r7  = 0;
    var_r5c = 0;
    var_r6  = 1;
    do {
        func_02118eb8(var_r7 + 0x1F, var_r6, var_r5c);
        var_r7++;
    } while (var_r7 < 6);
    func_021192d4(arg0 + 0x1F, 1);
    func_02119c50();
    var_r5c = 0;
    do {
        var_r4b = func_01ffdb08(var_r5c);
        if (var_r4b != 0) {
            if (func_020355e0() == 0) {
                if (func_020270d0(var_r4b) == 0) {
                    func_0211a988(var_r4b);
                }
            }
        }
        var_r5c++;
    } while (var_r5c < 3);
}
