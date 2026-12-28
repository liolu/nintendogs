/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02006700(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_020afadc();                                /* extern */
s32 func_020affcc(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020b09c4(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b0cd4(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b14bc();                                /* extern */
s32 func_020b1848();                                /* extern */
s32 func_020b1f70(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020b31bc(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b3a40(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b3bac();                                /* extern */
s32 func_020b4230();                                /* extern */
s32 func_020b5164(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_020b7230();                                /* extern */
s32 func_020b72c8(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020b7ee8();                                /* extern */
s32 func_020b9aa8();                                /* extern */
s32 func_020bb45c();                                /* extern */
s32 func_020bb808();                                /* extern */
extern M2C_UNK func_020aac9c;

s32 func_020aaa84(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg1) {                                 /* irregular */
        case 0xC000:
            var_r4 = func_020afadc(arg0);
            break;
        case 0x0:
        case 0xA:
        case 0xF:
        case 0x12:
            var_r4 = func_020b09c4(arg0, arg3);
            break;
        case 0xC:
            var_r4 = func_020b7230(arg0);
            break;
        case 0x1:
            var_r4 = func_020affcc(arg0, arg2, arg3);
            break;
        case 0x3:
            var_r4 = func_020b1f70(arg0, arg2, arg3);
            break;
        case 0x4:
            var_r4 = func_020b5164(arg0, arg2, arg3);
            break;
        case 0x2:
            var_r4 = func_020b0cd4(arg0, arg3);
            break;
        case 0xC002:
            var_r4 = func_020b14bc(arg0);
            break;
        case 0x6:
            var_r4 = func_020b72c8(arg0, arg3);
            break;
        case 0x7:
            var_r4 = func_020b31bc(arg0, arg3);
            break;
        case 0x8003:
            var_r4 = func_020b1848(arg0);
            break;
        case 0x8:
        case 0x10:
            var_r4 = func_020b3a40(arg0, arg3);
            break;
        case 0x9:
            var_r4 = func_020b3bac(arg0);
            break;
        case 0xB:
            var_r4 = func_020b4230(arg0);
            break;
        case 0xD:
            var_r4 = func_020b7ee8(arg0);
            break;
        case 0xE:
            var_r4 = func_020b9aa8(arg0);
            break;
        case 0x11:
            var_r4 = func_020bb45c(arg0);
            break;
        case 0x8005:
            var_r4 = func_020bb808(arg0);
            break;
    }
    func_02006700(0xA, &func_020aac9c);
    data_021592a0 = var_r4;
    return var_r4;
}
