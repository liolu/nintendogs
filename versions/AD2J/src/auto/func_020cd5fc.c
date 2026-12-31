/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0200668c(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_020d2508();                                /* extern */
s32 func_020d29f0(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020d33e8(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020d36f8(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020d3ea0();                                /* extern */
s32 func_020d422c();                                /* extern */
s32 func_020d4954(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020d5b9c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020d63bc(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020d6528();                                /* extern */
s32 func_020d6b64();                                /* extern */
s32 func_020d79c4(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020d9a1c();                                /* extern */
s32 func_020d9ab4(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020da6d4();                                /* extern */
s32 func_020dc1e8();                                /* extern */
s32 func_020ddb40();                                /* extern */
s32 func_020ddee8();                                /* extern */
extern M2C_UNK func_020cd7ec;

s32 func_020cd5fc(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg1) {                                 /* irregular */
        case 0xC000:
            var_r4 = func_020d2508(arg0);
            break;
        case 0x0:
        case 0xA:
        case 0xF:
        case 0x12:
            var_r4 = func_020d33e8(arg0, arg3);
            break;
        case 0xC:
            var_r4 = func_020d9a1c(arg0);
            break;
        case 0x1:
            var_r4 = func_020d29f0(arg0, arg2, arg3);
            break;
        case 0x3:
            var_r4 = func_020d4954(arg0, arg2, arg3);
            break;
        case 0x4:
            var_r4 = func_020d79c4(arg0, arg2, arg3);
            break;
        case 0x2:
            var_r4 = func_020d36f8(arg0, arg3);
            break;
        case 0xC002:
            var_r4 = func_020d3ea0(arg0);
            break;
        case 0x6:
            var_r4 = func_020d9ab4(arg0, arg3);
            break;
        case 0x7:
            var_r4 = func_020d5b9c(arg0, arg3);
            break;
        case 0x8003:
            var_r4 = func_020d422c(arg0);
            break;
        case 0x8:
        case 0x10:
            var_r4 = func_020d63bc(arg0, arg3);
            break;
        case 0x9:
            var_r4 = func_020d6528(arg0);
            break;
        case 0xB:
            var_r4 = func_020d6b64(arg0);
            break;
        case 0xD:
            var_r4 = func_020da6d4(arg0);
            break;
        case 0xE:
            var_r4 = func_020dc1e8(arg0);
            break;
        case 0x11:
            var_r4 = func_020ddb40(arg0);
            break;
    }
    func_0200668c(0xA, &func_020cd7ec);
    data_021554c0 = var_r4;
    return var_r4;
}
