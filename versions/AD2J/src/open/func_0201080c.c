#include "m2c.h"

#include "globals.h"

typedef struct {
    u32 unk_00;
    u16 unk_04;
    u8 unk_06[0x2e];
    u32 unk_34;
    u32 unk_38;
    u16 unk_3c;
    u8 unk_3e[0x2];
    u32 unk_40;
} Obj;
void func_020a1f08(u8 *, s32);
void func_020a0a94_usa(void *arg0, s32 arg1, s32 arg2);
void func_020a1f94(void *arg0, s32 arg1);
void func_0201080c(void) {
    u8 *p = data_0214a60c;
    s16 i;

    ((Obj *) p)->unk_04 = 0;
    ((Obj *) p)->unk_34 = 0;
    ((Obj *) p)->unk_38 = 0;
    func_020a1f08(data_0214a614, 0);
    ((Obj *) p)->unk_00 = 0;
    ((Obj *) p)->unk_3c = 0;
    ((Obj *) p)->unk_40 = 0;
    for (i = 0; i < 5; i = (s16) (i + 1)) {
        M2C_FIELD((int) p + i * 4, u32 *, 0xC) = 0x28;
        M2C_FIELD(p + i * 4, u32 *, 0x20)      = 0;
    }
}
