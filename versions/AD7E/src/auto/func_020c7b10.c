/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02006770(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_020ccb68();                                /* extern */
s32 func_020cd058(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020cda50(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020cdd60(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020ce548();                                /* extern */
s32 func_020ce8d4();                                /* extern */
s32 func_020ceffc(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020d0248(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020d0acc(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020d0c38();                                /* extern */
s32 func_020d12bc();                                /* extern */
s32 func_020d21f8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020d42c4();                                /* extern */
s32 func_020d435c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020d4f7c();                                /* extern */
s32 func_020d6b3c();                                /* extern */
s32 func_020d8508();                                /* extern */
s32 func_020d88b4();                                /* extern */
extern M2C_UNK func_020c7d28;

s32 func_020c7b10(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg1) {                                 /* irregular */
        case 0xC000:
            var_r4 = func_020ccb68(arg0);
            break;
        case 0x0:
        case 0xA:
        case 0xF:
        case 0x12:
            var_r4 = func_020cda50(arg0, arg3);
            break;
        case 0xC:
            var_r4 = func_020d42c4(arg0);
            break;
        case 0x1:
            var_r4 = func_020cd058(arg0, arg2, arg3);
            break;
        case 0x3:
            var_r4 = func_020ceffc(arg0, arg2, arg3);
            break;
        case 0x4:
            var_r4 = func_020d21f8(arg0, arg2, arg3);
            break;
        case 0x2:
            var_r4 = func_020cdd60(arg0, arg3);
            break;
        case 0xC002:
            var_r4 = func_020ce548(arg0);
            break;
        case 0x6:
            var_r4 = func_020d435c(arg0, arg3);
            break;
        case 0x7:
            var_r4 = func_020d0248(arg0, arg3);
            break;
        case 0x8003:
            var_r4 = func_020ce8d4(arg0);
            break;
        case 0x8:
        case 0x10:
            var_r4 = func_020d0acc(arg0, arg3);
            break;
        case 0x9:
            var_r4 = func_020d0c38(arg0);
            break;
        case 0xB:
            var_r4 = func_020d12bc(arg0);
            break;
        case 0xD:
            var_r4 = func_020d4f7c(arg0);
            break;
        case 0xE:
            var_r4 = func_020d6b3c(arg0);
            break;
        case 0x11:
            var_r4 = func_020d8508(arg0);
            break;
        case 0x8005:
            var_r4 = func_020d88b4(arg0);
            break;
    }
    func_02006770(0xA, &func_020c7d28);
    data_0215b88c = var_r4;
    return var_r4;
}
