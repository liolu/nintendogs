#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
} Obj;
extern void func_02067dc4(s32);
extern void func_020d9acc(s32, s32, s32);
extern void func_0207c234(s32, s32, s32, s32);
void func_020efd38(Obj *arg0) {
    func_02067dc4(0);
    *(u16 *) 0x400100A = (*(u16 *) 0x400100A & 0x43) | 0x504;
    *(u16 *) 0x400100C = (*(u16 *) 0x400100C & 0x43) | 0x604;
    *(u16 *) 0x400100E = (*(u16 *) 0x400100E & 0x43) | 0x708;
    func_020d9acc(2, 2, 0);
    func_020d9acc(2, 4, 1);
    func_020d9acc(2, 0x10, 1);
    *(u16 *) 0x4001040 = 0xFF;
    *(u16 *) 0x4001044 = 0xBF;
    *(u16 *) 0x4001042 = 0xFF;
    *(u16 *) 0x4001046 = 0xBF;
    *(u32 *) 0x4001014 = 0;
    *(u32 *) 0x4001018 = 0;
    *(u16 *) 0x400100A &= ~0x40;
    *(u16 *) 0x400100C &= ~0x40;
    *(u16 *) 0x400100A = (*(u16 *) 0x400100A & ~3) | 2;
    *(u16 *) 0x400100C = (*(u16 *) 0x400100C & ~3) | 3;
    func_0207c234(0x1F, 0, arg0->unk_0c, 0x1C0);
    func_0207c234(((Unk1 *) &data_021431b8)->unk_08, 0, arg0->unk_08, 0x8000);
    func_0207c234(((Unk2 *) &data_021431c8)->unk_08, 0, arg0->unk_18, 0x800);
    arg0->unk_00 = 0;
}
