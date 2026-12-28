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

void *func_02003928(M2C_UNK, M2C_UNK);              /* extern */
s32 func_02068f58();                                /* extern */
u32 func_02068f70();                                /* extern */
M2C_UNK func_02078040(M2C_UNK *);                   /* extern */
M2C_UNK func_0207cac4(void *);                      /* extern */
M2C_UNK func_0207cd30(u16, M2C_UNK);                /* extern */
M2C_UNK func_0207ce48(void *);                      /* extern */
M2C_UNK func_0207cfac(s32, M2C_UNK);                /* extern */
s32 func_020b6000(M2C_UNK);                         /* extern */
extern M2C_UNK func_01ffe6a0;

void func_020b4e80(M2C_UNK arg0) {
    data_0215b828                    = func_02003928(arg0, 0x44);
    data_0215b820                    = ((Obj *) &data_0213edd0)->unk_18;
    ((Obj *) &data_0213edd0)->unk_18 = &func_01ffe6a0;
    func_02078040(&data_027c0864);
    ((Unk1 *) data_0215b828)->unk_00 = func_020b6000(arg0);
    ((Unk1 *) data_0215b828)->unk_08 = 0;
    func_0207cd30((u16) (func_02068f70() >> 0x11), 1);
    func_0207cac4(data_0215b828 + 0xC);
    func_0207cfac(func_02068f58(), 1);
    func_0207ce48(data_0215b828 + 0x34);
    ((Unk1 *) data_0215b828)->unk_3c = 0;
    ((Unk1 *) data_0215b828)->unk_40 = 0;
}
