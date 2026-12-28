/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020066f0(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_020acc24();                                /* extern */
s32 func_020ad134(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020adb2c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020ade3c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020ae5e4();                                /* extern */
s32 func_020ae970();                                /* extern */
s32 func_020af098(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020b02e0(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b0b68(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b0cd4();                                /* extern */
s32 func_020b1310();                                /* extern */
s32 func_020b21f4(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020b42b8();                                /* extern */
s32 func_020b4350(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b4f70();                                /* extern */
s32 func_020b6ba8();                                /* extern */
s32 func_020b855c();                                /* extern */
s32 func_020b8904();                                /* extern */
extern M2C_UNK func_020a7dc4;

s32 func_020a7bac(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg1) {                                 /* irregular */
        case 0xC000:
            var_r4 = func_020acc24(arg0);
            break;
        case 0x0:
        case 0xA:
        case 0xF:
        case 0x12:
            var_r4 = func_020adb2c(arg0, arg3);
            break;
        case 0xC:
            var_r4 = func_020b42b8(arg0);
            break;
        case 0x1:
            var_r4 = func_020ad134(arg0, arg2, arg3);
            break;
        case 0x3:
            var_r4 = func_020af098(arg0, arg2, arg3);
            break;
        case 0x4:
            var_r4 = func_020b21f4(arg0, arg2, arg3);
            break;
        case 0x2:
            var_r4 = func_020ade3c(arg0, arg3);
            break;
        case 0xC002:
            var_r4 = func_020ae5e4(arg0);
            break;
        case 0x6:
            var_r4 = func_020b4350(arg0, arg3);
            break;
        case 0x7:
            var_r4 = func_020b02e0(arg0, arg3);
            break;
        case 0x8003:
            var_r4 = func_020ae970(arg0);
            break;
        case 0x8:
        case 0x10:
            var_r4 = func_020b0b68(arg0, arg3);
            break;
        case 0x9:
            var_r4 = func_020b0cd4(arg0);
            break;
        case 0xB:
            var_r4 = func_020b1310(arg0);
            break;
        case 0xD:
            var_r4 = func_020b4f70(arg0);
            break;
        case 0xE:
            var_r4 = func_020b6ba8(arg0);
            break;
        case 0x11:
            var_r4 = func_020b855c(arg0);
            break;
        case 0x8005:
            var_r4 = func_020b8904(arg0);
            break;
    }
    func_020066f0(0xA, &func_020a7dc4);
    data_021538d0 = var_r4;
    return var_r4;
}
