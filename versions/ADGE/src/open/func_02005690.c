#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u8 unk_0a[0x2];
    u16 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x28];
    u32 unk_28;
    u8 unk_2c[0x48];
    u32 unk_74;
    u8 unk_78[0x48];
    u32 unk_c0;
    u32 unk_c4;
    u32 unk_c8;
    u32 unk_cc;
    u32 unk_d0;
    u32 unk_d4;
    u32 unk_d8;
    u32 unk_dc;
} Obj;
void func_02005718(M2C_UNK, M2C_UNK);
typedef struct {
    u16 a;
    u16 b;
} Pair;

typedef struct {
    u16 v[20];
} Blob;

void func_02005690(Obj *arg0, Unk1 *arg1) {
    *(Blob *) (u16 *) arg0                = *(Blob *) (u16 *) arg1;
    arg0->unk_28 = 0;
    func_02005718((s32) ((u8 *) (u16 *) arg0 + 0x2C), arg1->unk_08);
    func_02005718((s32) ((u8 *) (u16 *) arg0 + 0x78), arg1->unk_0c);
    arg0->unk_74 = 0;
    arg0->unk_c4 = 0;
    arg0->unk_c8 = 0;
    arg0->unk_cc = 0;
    arg0->unk_d0 = 0;
    arg0->unk_d4 = 0;
    arg0->unk_d8 = 0;
    arg0->unk_dc = 0;
    arg0->unk_c0 = 0;
}
