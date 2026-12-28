#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    u32 unk_4c;
    u8 unk_50[0x8];
    u32 unk_58;
    u8 unk_5c[0x8];
    u32 unk_64;
} Obj;

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
} Unk12;

extern u8 *data_02151e84;
extern u32 data_02151e80[];
extern u8 *data_0215ca54;
extern char data_02155668[];
extern void func_01ff85f4(s32);
extern void func_01ffdde8(s32, void *, void *, void *);
extern void func_02032520(void *, s32);

void func_0202a8a8(u8 *arg0) {
    Unk12 pos;
    Unk12 m;
    u8 *src;

    pos.unk_00 = ((Obj *) data_02155668)->unk_4c;
    pos.unk_04 = ((Obj *) data_02155668)->unk_58;
    pos.unk_08 = ((Obj *) data_02155668)->unk_64;
    if (((Unk1 *) data_02151e84)->unk_64 == 0) {
        ((Unk1 *) data_02151e84)->unk_64  = data_02151e80[0];
        src                               = (u8 *) ((Unk2 *) data_0215ca54)->unk_1c + 0x48;
        *(Unk12 *) (data_02151e84 + 0x68) = *(Unk12 *) src;
        func_01ff85f4((s32) (data_02151e84 + 0x68));
    }
    m = *(Unk12 *) (data_02151e84 + 0x68);
    func_01ffdde8(-0x5000, &pos, arg0 + 0x2A0, arg0 + 0x278);
    func_01ffdde8(-0x5000, &m, arg0 + 0x278, arg0 + 0x278);
    *(Unk12 *) (arg0 + 0x26C) = *(Unk12 *) (arg0 + 0x2A0);
    func_02032520(arg0, 0x200);
}
