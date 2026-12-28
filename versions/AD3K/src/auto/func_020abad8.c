/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02089834(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_020b0b30();                                /* extern */
s32 func_020b1020(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020b1a18(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b1d28(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b2510();                                /* extern */
s32 func_020b289c();                                /* extern */
s32 func_020b2fc4(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020b4210(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b4a94(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b4c00();                                /* extern */
s32 func_020b5284();                                /* extern */
s32 func_020b61c0(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020b828c();                                /* extern */
s32 func_020b8324(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b8f44();                                /* extern */
s32 func_020bab04();                                /* extern */
s32 func_020bc4b8();                                /* extern */
s32 func_020bc864();                                /* extern */
extern M2C_UNK func_020abcf0;

s32 func_020abad8(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg1) {                                 /* irregular */
        case 0xC000:
            var_r4 = func_020b0b30(arg0);
            break;
        case 0x0:
        case 0xA:
        case 0xF:
        case 0x12:
            var_r4 = func_020b1a18(arg0, arg3);
            break;
        case 0xC:
            var_r4 = func_020b828c(arg0);
            break;
        case 0x1:
            var_r4 = func_020b1020(arg0, arg2, arg3);
            break;
        case 0x3:
            var_r4 = func_020b2fc4(arg0, arg2, arg3);
            break;
        case 0x4:
            var_r4 = func_020b61c0(arg0, arg2, arg3);
            break;
        case 0x2:
            var_r4 = func_020b1d28(arg0, arg3);
            break;
        case 0xC002:
            var_r4 = func_020b2510(arg0);
            break;
        case 0x6:
            var_r4 = func_020b8324(arg0, arg3);
            break;
        case 0x7:
            var_r4 = func_020b4210(arg0, arg3);
            break;
        case 0x8003:
            var_r4 = func_020b289c(arg0);
            break;
        case 0x8:
        case 0x10:
            var_r4 = func_020b4a94(arg0, arg3);
            break;
        case 0x9:
            var_r4 = func_020b4c00(arg0);
            break;
        case 0xB:
            var_r4 = func_020b5284(arg0);
            break;
        case 0xD:
            var_r4 = func_020b8f44(arg0);
            break;
        case 0xE:
            var_r4 = func_020bab04(arg0);
            break;
        case 0x11:
            var_r4 = func_020bc4b8(arg0);
            break;
        case 0x8005:
            var_r4 = func_020bc864(arg0);
            break;
    }
    func_02089834(0xA, &func_020abcf0);
    data_0215ca4c = var_r4;
    return var_r4;
}
