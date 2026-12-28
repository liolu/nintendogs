#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x4];
    s32 unk_14;
    s32 unk_18;
} Obj;
void func_02068b2c(M2C_UNK);
void func_020fc890(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0207d000(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK data_02149348[];
extern M2C_UNK data_02149358[];
void func_02113c64(Obj *arg0) {
    func_02068b2c(0);
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & 0x43) | 0x504;
    *(u16 *) 0x0400100C = (*(u16 *) 0x0400100C & 0x43) | 0x604;
    *(u16 *) 0x0400100E = (*(u16 *) 0x0400100E & 0x43) | 0x708;
    func_020fc890(2, 2, 1);
    func_020fc890(2, 4, 1);
    func_020fc890(2, 0x10, 1);
    *(u16 *) 0x04001040 = 0xFF;
    *(u16 *) 0x04001044 = 0xBF;
    *(u16 *) 0x04001042 = 0xFF;
    *(u16 *) 0x04001046 = 0xBF;
    *(s32 *) 0x04001014 = 0;
    *(s32 *) 0x04001018 = 0;
    *(u16 *) 0x0400100A &= ~0x40;
    *(u16 *) 0x0400100C &= ~0x40;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | 2;
    *(u16 *) 0x0400100C = (*(u16 *) 0x0400100C & ~3) | 3;
    func_0207d000(0x1F, 0, arg0->unk_0c, 0x1C0);
    func_0207d000(((Unk1 *) &data_02149348)->unk_04, 0, arg0->unk_08, 0x8000);
    func_0207d000(((Unk2 *) &data_02149358)->unk_04, 0, arg0->unk_14, 0x800);
    func_0207d000(((Unk1 *) &data_02149348)->unk_08, 0, arg0->unk_08, 0x8000);
    func_0207d000(((Unk2 *) &data_02149358)->unk_08, 0, arg0->unk_18, 0x800);
    arg0->unk_00 = 0;
}
