#include "m2c.h"

typedef struct {
    u8 unk_00[0x1dec];
    s32 unk_1dec;
    u8 unk_1df0[0x524];
    s32 unk_2314;
} Unk2;

typedef struct {
    u8 unk_00[0x194];
    s32 unk_194;
    u8 unk_198[0x4];
    s32 unk_19c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
    s32 unk_14;
} Obj;

extern void *data_02159e74;
extern void *data_02159e70;
void func_0207ca98(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void func_020daee4(void) {
    s32 i;
    s8 *base;

    base = (s8 *) data_02159e74 + 4;
    for (i = 0; i < 0x18; i++, base += 0x1B8) {
        Unk1 *q = (Unk1 *) (base + 0x18);

        if (((Obj *) base)->unk_04 == 0 || ((Obj *) base)->unk_08 == 0 || q->unk_194 == 0) {
            continue;
        }
        if (*(s32 *) base != 0) {
            if (*(s32 *) base != 1) {
                continue;
            }
            if (((Unk2 *) data_02159e70)->unk_1dec == 0) {
                func_0207ca98(0x13, q->unk_19c, ((Obj *) base)->unk_10, ((Obj *) base)->unk_14);
                q->unk_194 = 0;
            }
        } else {
            if (((Unk2 *) data_02159e70)->unk_2314 == 0) {
                func_0207ca98(0x23, q->unk_19c, ((Obj *) base)->unk_10, ((Obj *) base)->unk_14);
                q->unk_194 = 0;
            }
        }
    }
}
