/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02006700(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_020af9f0();                                /* extern */
s32 func_020aff00(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020b08f8(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b0c08(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b13f0();                                /* extern */
s32 func_020b177c();                                /* extern */
s32 func_020b1ea4(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020b30f0(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b3978(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b3ae4();                                /* extern */
s32 func_020b4168();                                /* extern */
s32 func_020b509c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020b7168();                                /* extern */
s32 func_020b7200(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b7e20();                                /* extern */
s32 func_020b9a3c();                                /* extern */
s32 func_020bb3f0();                                /* extern */
s32 func_020bb79c();                                /* extern */
extern M2C_UNK func_020aab2c;

s32 func_020aa914(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg1) {                                 /* irregular */
        case 0xC000:
            var_r4 = func_020af9f0(arg0);
            break;
        case 0x0:
        case 0xA:
        case 0xF:
        case 0x12:
            var_r4 = func_020b08f8(arg0, arg3);
            break;
        case 0xC:
            var_r4 = func_020b7168(arg0);
            break;
        case 0x1:
            var_r4 = func_020aff00(arg0, arg2, arg3);
            break;
        case 0x3:
            var_r4 = func_020b1ea4(arg0, arg2, arg3);
            break;
        case 0x4:
            var_r4 = func_020b509c(arg0, arg2, arg3);
            break;
        case 0x2:
            var_r4 = func_020b0c08(arg0, arg3);
            break;
        case 0xC002:
            var_r4 = func_020b13f0(arg0);
            break;
        case 0x6:
            var_r4 = func_020b7200(arg0, arg3);
            break;
        case 0x7:
            var_r4 = func_020b30f0(arg0, arg3);
            break;
        case 0x8003:
            var_r4 = func_020b177c(arg0);
            break;
        case 0x8:
        case 0x10:
            var_r4 = func_020b3978(arg0, arg3);
            break;
        case 0x9:
            var_r4 = func_020b3ae4(arg0);
            break;
        case 0xB:
            var_r4 = func_020b4168(arg0);
            break;
        case 0xD:
            var_r4 = func_020b7e20(arg0);
            break;
        case 0xE:
            var_r4 = func_020b9a3c(arg0);
            break;
        case 0x11:
            var_r4 = func_020bb3f0(arg0);
            break;
        case 0x8005:
            var_r4 = func_020bb79c(arg0);
            break;
    }
    func_02006700(0xA, &func_020aab2c);
    data_0215943c = var_r4;
    return var_r4;
}
