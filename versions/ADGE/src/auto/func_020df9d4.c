/* compiler: 1.2/sp2p3  */
#include "m2c.h"
#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x483c];
    s32 unk_483c;
} Obj;

M2C_UNK func_020d6240(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
s32 func_020e7ec4(M2C_UNK, M2C_UNK *);              /* extern */
M2C_UNK func_020ec0d8(M2C_UNK, s32);                /* extern */
M2C_UNK func_020ec134(M2C_UNK, s32);                /* extern */
M2C_UNK func_020ec2f4(M2C_UNK, s32);                /* extern */
M2C_UNK func_020ec328(M2C_UNK, s32);                /* extern */
extern void *data_02159e70;

void func_020df9d4(Unk1 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    ((Obj *) data_02159e70)->unk_483c = 0;
    temp_r5                                 = func_020e7ec4(0, &data_02144924);
    temp_r7                                 = func_020e7ec4(0, &data_02144934);
    temp_r6                                 = func_020e7ec4(0, &data_02144944);
    temp_r5_2                               = func_020e7ec4(0, &data_02144958);
    func_020ec2f4(0, temp_r5);
    func_020ec328(0, temp_r7);
    func_020ec134(0, temp_r6);
    func_020ec0d8(0, temp_r5_2);
    arg0->unk_00    = 0;
    arg0->unk_04    = 0;
    arg0->unk_08    = 0;
    arg0->unk_0c  = 0;
    arg0->unk_10 = 0;
    func_020d6240(0, &data_02144968, &data_02144978, &data_02144988, &data_0214498c);
}
