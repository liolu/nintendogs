/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02002de4();                                /* extern */
M2C_UNK func_02002dec();                            /* extern */
M2C_UNK func_02003954(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02006010(s32, M2C_UNK *, M2C_UNK *);   /* extern */
M2C_UNK func_02006654(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02006920(s32, M2C_UNK);                /* extern */
M2C_UNK func_0200704c(s32);                         /* extern */
M2C_UNK func_02096200(M2C_UNK);                     /* extern */
M2C_UNK func_02097588(M2C_UNK *);                   /* extern */
M2C_UNK func_020a7fa4(M2C_UNK);                     /* extern */
M2C_UNK func_020088c4(s32);                         /* extern */
M2C_UNK func_02086210();                            /* extern */
M2C_UNK func_020fb410(s32);                         /* extern */
M2C_UNK func_020fc1ac();                            /* extern */
M2C_UNK func_020fc1c0(s32);                         /* extern */
M2C_UNK func_020fd8ac();                            /* extern */
M2C_UNK func_020fdbd0();                            /* extern */
M2C_UNK func_0210063c(s32);                         /* extern */
M2C_UNK func_021058ec(s32);                         /* extern */
M2C_UNK func_0210710c(s32);                         /* extern */
M2C_UNK func_02108c08(s32);                         /* extern */
M2C_UNK func_02109b9c(s32);                         /* extern */
extern M2C_UNK func_02109630;
extern M2C_UNK func_020c77c0;
extern M2C_UNK func_020c77cc;
extern M2C_UNK func_020c7804;
extern M2C_UNK func_020c7874;

void func_020c7634(void) {
    s32 temp_r0;

    func_02002dec();
    temp_r0 = func_02002de4();
    func_02006920(temp_r0, 0);
    func_02006654(0, &data_0213ddb4, 1);
    func_02006654(1, &data_0213ddbc, 2);
    func_02006654(2, &data_0213ddc4, 3);
    func_02006654(3, &data_0213ddcc, 4);
    func_02006654(4, &data_0213ddd4, 5);
    func_02006654(5, &data_0213dddc, 6);
    func_02006654(6, &data_0213dde4, 7);
    func_02006654(7, &data_0213ddec, 8);
    func_020fdbd0();
    func_020fc1c0(temp_r0);
    func_020fc1ac();
    func_020fd8ac();
    func_0200704c(temp_r0);
    func_021058ec(temp_r0);
    func_02109b9c(temp_r0);
    func_020fb410(temp_r0);
    func_020088c4(temp_r0);
    func_02006010(temp_r0, &data_0213ddf4, &data_0213de0c);
    func_02096200(0x14);
    func_020a7fa4(1);
    func_02086210();
    func_0210710c(temp_r0);
    func_0210063c(temp_r0);
    func_02108c08(temp_r0);
    func_02097588(&func_020c7874);
    func_02003954(0, &func_020c7804);
    func_02003954(1, &func_020c77cc);
    func_02003954(2, &func_020c77c0);
    func_02003954(3, &func_02109630);
}
