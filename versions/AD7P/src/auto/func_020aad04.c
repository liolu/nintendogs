/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02006770(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_020afd5c();                                /* extern */
s32 func_020b024c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020b0c44(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b0f54(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b173c();                                /* extern */
s32 func_020b1ac8();                                /* extern */
s32 func_020b21f0(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020b343c(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b3cc0(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b3e2c();                                /* extern */
s32 func_020b44b0();                                /* extern */
s32 func_020b53ec(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020b74b8();                                /* extern */
s32 func_020b7550(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b8170();                                /* extern */
s32 func_020b9d30();                                /* extern */
s32 func_020bb6fc();                                /* extern */
s32 func_020bbaa8();                                /* extern */
extern M2C_UNK func_020aaf1c;

s32 func_020aad04(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg1) {                                 /* irregular */
        case 0xC000:
            var_r4 = func_020afd5c(arg0);
            break;
        case 0x0:
        case 0xA:
        case 0xF:
        case 0x12:
            var_r4 = func_020b0c44(arg0, arg3);
            break;
        case 0xC:
            var_r4 = func_020b74b8(arg0);
            break;
        case 0x1:
            var_r4 = func_020b024c(arg0, arg2, arg3);
            break;
        case 0x3:
            var_r4 = func_020b21f0(arg0, arg2, arg3);
            break;
        case 0x4:
            var_r4 = func_020b53ec(arg0, arg2, arg3);
            break;
        case 0x2:
            var_r4 = func_020b0f54(arg0, arg3);
            break;
        case 0xC002:
            var_r4 = func_020b173c(arg0);
            break;
        case 0x6:
            var_r4 = func_020b7550(arg0, arg3);
            break;
        case 0x7:
            var_r4 = func_020b343c(arg0, arg3);
            break;
        case 0x8003:
            var_r4 = func_020b1ac8(arg0);
            break;
        case 0x8:
        case 0x10:
            var_r4 = func_020b3cc0(arg0, arg3);
            break;
        case 0x9:
            var_r4 = func_020b3e2c(arg0);
            break;
        case 0xB:
            var_r4 = func_020b44b0(arg0);
            break;
        case 0xD:
            var_r4 = func_020b8170(arg0);
            break;
        case 0xE:
            var_r4 = func_020b9d30(arg0);
            break;
        case 0x11:
            var_r4 = func_020bb6fc(arg0);
            break;
        case 0x8005:
            var_r4 = func_020bbaa8(arg0);
            break;
    }
    func_02006770(0xA, &func_020aaf1c);
    data_02159b24 = var_r4;
    return var_r4;
}
