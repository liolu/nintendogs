#define M2C_SELF_func_020849e8
#define M2C_SELF_func_0200668c
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
    u8 unk_40[0xca];
    u16 unk_10a;
    u8 unk_10c[0x8];
    s32 unk_114;
    s32 unk_118;
    s32 unk_11c;
    s32 unk_120;
} Obj;

void func_020849e8(s32, void *, s32);
s32 func_0200668c(u32, void (*)(void));

void func_020871b4(void);
void func_02087054(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;
    u32 x;
    u32 a;
    u32 b;
    u32 size;

    func_020849e8(arg0, data_021265b4, arg2);
    data_0214d160                    = (void *) func_02003844((s32 *) arg0, 0x134);
    ((Obj *) data_0214d160)->unk_120 = arg1;
    ((Obj *) data_0214d160)->unk_114 = arg2;
    ((Obj *) data_0214d160)->unk_10a = 1;
    ((Obj *) data_0214d160)->unk_118 = 0;
    ((Obj *) data_0214d160)->unk_11c = 0;
    for (i = 0; i < 2; i++) {
        ((s32 *) data_0214d160)[i + 0x10] = 0;
        ((s32 *) data_0214d160)[i + 0x20] = func_02003844((s32 *) arg0, 0x28);
        x                                 = ((Obj *) data_0214d160)->unk_114;
        a                                 = ((x + 0x1F1) / 0x1F2 + 0x1F) & ~0x3;
        size                              = 0;
        if (a != 0) {
            size = a;
        }
        if (size < a) {
            size = a;
        }
        b = ((x + 0x71) / 0x72 + 0x1F) & ~0x3;
        if (size < b) {
            size = b;
        }
        ((s32 *) data_0214d160)[i + 0x30] = func_02003844((s32 *) arg0, size);
    }
    ((Obj *) data_0214d160)->unk_3c = func_020037ec((s32 *) arg0, 0x200, 0x20);
    func_0200668c(0xB, func_020871b4);
}
