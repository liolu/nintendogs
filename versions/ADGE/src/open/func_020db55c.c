#include "m2c.h"

typedef struct {
    u8 unk_00[0x7348];
    u32 unk_7348;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
    u16 unk_0c;
    u16 unk_0e;
    u8 unk_10[0x4];
    u32 unk_14;
} Obj;

extern u8 *data_02159e74;
void func_0206cbc4(u16 fill, s32 dest, s32 size);

static inline void MI_CpuClear16(void *dest, u32 size) {
    volatile u16 zero = 0;

    func_0206cbc4(zero, (s32) dest, size);
}

void func_020db55c(void) {
    s32 i;
    u8 *p;

    *(u16 *) data_02159e74 = 0;
    *(u16 *) data_02159e74 = 0;

    p = data_02159e74 + 4;
    for (i = 0; i < 24; i++) {
        ((Obj *) p)->unk_04    = 0;
        ((Obj *) p)->unk_08    = 0;
        ((Obj *) p)->unk_0c  = 0;
        ((Obj *) p)->unk_0e  = 0;
        ((Obj *) p)->unk_14 = 0;
        MI_CpuClear16(p + 0x18, 0x1A0);
        p += 0x1B8;
    }

    ((Unk1 *) data_02159e74)->unk_7348 = (s32) (data_02159e74 + 0x2948);
}
