/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    u8 unk_0c[0x30];
    s32 unk_3c;
    s32 unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    M2C_UNK *unk_18;
} Obj;

void *func_020869ec(M2C_UNK, M2C_UNK);              /* extern */
s32 func_02063fb8();                                /* extern */
u32 func_02063fd0();                                /* extern */
M2C_UNK func_020730a0(M2C_UNK *);                   /* extern */
M2C_UNK func_02077b24(void *);                      /* extern */
M2C_UNK func_02077d90(u16, M2C_UNK);                /* extern */
M2C_UNK func_02077ea8(void *);                      /* extern */
M2C_UNK func_0207800c(s32, M2C_UNK);                /* extern */
s32 func_0208fd18(M2C_UNK);                         /* extern */
extern M2C_UNK func_01ffe6a0;

void func_0208eb98(M2C_UNK arg0) {
    data_0215c630                    = func_020869ec(arg0, 0x44);
    data_0215c628                    = ((Obj *) &data_02140908)->unk_18;
    ((Obj *) &data_02140908)->unk_18 = &func_01ffe6a0;
    func_020730a0(&data_027c0060);
    ((Unk1 *) data_0215c630)->unk_00 = func_0208fd18(arg0);
    ((Unk1 *) data_0215c630)->unk_08 = 0;
    func_02077d90((u16) (func_02063fd0() >> 0x11), 1);
    func_02077b24(data_0215c630 + 0xC);
    func_0207800c(func_02063fb8(), 1);
    func_02077ea8(data_0215c630 + 0x34);
    ((Unk1 *) data_0215c630)->unk_3c = 0;
    ((Unk1 *) data_0215c630)->unk_40 = 0;
}
