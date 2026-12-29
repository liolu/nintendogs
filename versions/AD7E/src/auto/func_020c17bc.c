/* compiler: 1.2/sp2p3  */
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
M2C_UNK func_021124b0(s32);                         /* extern */
M2C_UNK func_020ac210();                            /* extern */
M2C_UNK func_020b1bc4(s32);                         /* extern */
M2C_UNK func_020b2ebc();                            /* extern */
M2C_UNK func_020b2ed0(s32);                         /* extern */
M2C_UNK func_020b4888();                            /* extern */
M2C_UNK func_020b4bac();                            /* extern */
M2C_UNK func_020b7964(s32);                         /* extern */
M2C_UNK func_020bcf84(s32);                         /* extern */
M2C_UNK func_020be8a4(s32);                         /* extern */
M2C_UNK func_020c03c8(s32);                         /* extern */
M2C_UNK func_020c135c(s32);                         /* extern */
extern M2C_UNK func_020c0df0;
extern M2C_UNK func_020c193c;
extern M2C_UNK func_020c1948;
extern M2C_UNK func_020c1980;
extern M2C_UNK func_02144a60;

void func_020c17bc(void) {
    s32 temp_r0;

    func_02002ed0();
    temp_r0 = func_02002ec8();
    func_02006a04(temp_r0, 0);
    func_02006738(0, &data_02144a08, 1);
    func_02006738(1, &data_02144a10, 2);
    func_02006738(2, &data_02144a18, 3);
    func_02006738(3, &data_02144a20, 4);
    func_02006738(4, &data_02144a28, 5);
    func_02006738(5, &data_02144a30, 6);
    func_02006738(6, &data_02144a38, 7);
    func_02006738(7, &data_02144a40, 8);
    func_020b4bac();
    func_020b2ed0(temp_r0);
    func_020b2ebc();
    func_020b4888();
    func_02007130(temp_r0);
    func_020bcf84(temp_r0);
    func_020c135c(temp_r0);
    func_020b1bc4(temp_r0);
    func_021124b0(temp_r0);
    func_020060f4(temp_r0, &data_02144a48, &data_02144a60);
    func_020655e4(0x14);
    func_02077f8c(1);
    func_020ac210();
    func_020be8a4(temp_r0);
    func_020b7964(temp_r0);
    func_020c03c8(temp_r0);
    func_02003a38(0, &func_020c1980);
    func_02003a38(1, &func_020c1948);
    func_02003a38(2, &func_020c193c);
    func_02003a38(3, &func_020c0df0);
}
