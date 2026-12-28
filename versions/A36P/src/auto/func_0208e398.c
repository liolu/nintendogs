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

void *func_020038b8(M2C_UNK, M2C_UNK);              /* extern */
s32 func_02068794();                                /* extern */
u32 func_020687ac();                                /* extern */
M2C_UNK func_02077950(M2C_UNK *);                   /* extern */
M2C_UNK func_0207c3d4(void *);                      /* extern */
M2C_UNK func_0207c640(u16, M2C_UNK);                /* extern */
M2C_UNK func_0207c758(void *);                      /* extern */
M2C_UNK func_0207c8bc(s32, M2C_UNK);                /* extern */
s32 func_0208f518(M2C_UNK);                         /* extern */
extern M2C_UNK func_01ffe9ac;

void func_0208e398(M2C_UNK arg0) {
    data_02159028                    = func_020038b8(arg0, 0x44);
    data_02159020                    = ((Obj *) &data_0213e690)->unk_18;
    ((Obj *) &data_0213e690)->unk_18 = &func_01ffe9ac;
    func_02077950(&data_027c005c);
    ((Unk1 *) data_02159028)->unk_00 = func_0208f518(arg0);
    ((Unk1 *) data_02159028)->unk_08 = 0;
    func_0207c640((u16) (func_020687ac() >> 0x11), 1);
    func_0207c3d4(data_02159028 + 0xC);
    func_0207c8bc(func_02068794(), 1);
    func_0207c758(data_02159028 + 0x34);
    ((Unk1 *) data_02159028)->unk_3c = 0;
    ((Unk1 *) data_02159028)->unk_40 = 0;
}
