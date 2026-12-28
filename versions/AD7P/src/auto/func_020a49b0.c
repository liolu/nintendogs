/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_02002ec8();                                /* extern */
M2C_UNK func_02002ed0();                            /* extern */
M2C_UNK func_02003a38(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_020060f4(s32, M2C_UNK *, M2C_UNK *);   /* extern */
M2C_UNK func_02006738(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02006a04(s32, M2C_UNK);                /* extern */
M2C_UNK func_02007130(s32);                         /* extern */
M2C_UNK func_020655e4(M2C_UNK);                     /* extern */
M2C_UNK func_02066578_usa(M2C_UNK *);                   /* extern */
M2C_UNK func_02077f8c(M2C_UNK);                     /* extern */
M2C_UNK func_0209b894(s32);                         /* extern */
M2C_UNK func_020d75b8();                            /* extern */
M2C_UNK func_0208b03c(s32);                         /* extern */
M2C_UNK func_0208c334();                            /* extern */
M2C_UNK func_0208c348(s32);                         /* extern */
M2C_UNK func_0208dd00();                            /* extern */
M2C_UNK func_0208e024();                            /* extern */
M2C_UNK func_02090dd0(s32);                         /* extern */
M2C_UNK func_020963dc(s32);                         /* extern */
M2C_UNK func_02097cfc(s32);                         /* extern */
M2C_UNK func_02099820(s32);                         /* extern */
M2C_UNK func_0209a7b4(s32);                         /* extern */
extern M2C_UNK func_0209a248;
extern M2C_UNK func_020a4b30;
extern M2C_UNK func_020a4b3c;
extern M2C_UNK func_020a4b74;
extern M2C_UNK data_02142a88;

void func_020a49b0(void) {
    s32 temp_r0;

    func_02002ed0();
    temp_r0 = func_02002ec8();
    func_02006a04(temp_r0, 0);
    func_02006738(0, &data_02142a30, 1);
    func_02006738(1, &data_02142a38, 2);
    func_02006738(2, &data_02142a40, 3);
    func_02006738(3, &data_02142a48, 4);
    func_02006738(4, &data_02142a50, 5);
    func_02006738(5, &data_02142a58, 6);
    func_02006738(6, &data_02142a60, 7);
    func_02006738(7, &data_02142a68, 8);
    func_0208e024();
    func_0208c348(temp_r0);
    func_0208c334();
    func_0208dd00();
    func_02007130(temp_r0);
    func_020963dc(temp_r0);
    func_0209a7b4(temp_r0);
    func_0208b03c(temp_r0);
    func_0209b894(temp_r0);
    func_020060f4(temp_r0, &data_02142a70, &data_02142a88);
    func_020655e4(0x14);
    func_02077f8c(1);
    func_020d75b8();
    func_02097cfc(temp_r0);
    func_02090dd0(temp_r0);
    func_02099820(temp_r0);
    func_02003a38(0, &func_020a4b74);
    func_02003a38(1, &func_020a4b3c);
    func_02003a38(2, &func_020a4b30);
    func_02003a38(3, &func_0209a248);
}
