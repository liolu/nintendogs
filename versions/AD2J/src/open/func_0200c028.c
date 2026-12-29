#include "m2c.h"

#include "globals.h"

typedef struct {
    u32 unk_00;
    u8 unk_04[0x8];
    s16 unk_0c;
    u16 unk_0e;
    u8 unk_10[0x8];
    u16 unk_18;
    u16 unk_1a;
    u32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x2c];
    u32 unk_2c;
} Obj;
void func_020a1f94(void *, s32);
void func_020a1e88(void *, s32, s32);
extern void func_020a1f94(void *p, s32 arg);
extern void func_020a1e88(void *p, s32 a, s32 b);
s32 func_0200c028(s32 arg0) {
    Obj *p = (Obj *) (data_0214a3e4);
    u8 *q;
    s32 diff;

    if (p->unk_2c != 0) {
        func_020a1f94((u8 *) p + 4, arg0);
        p->unk_2c            = 0;
        q                    = data_0214a3e4;
        diff                 = 0x3C;
        ((Unk1 *) q)->unk_0e = 0x64;
        if (((Unk1 *) q)->unk_00 != 0) {
            if (((Unk1 *) q)->unk_1c != 0) {
                u16 a = ((Unk1 *) q)->unk_1a;
                u16 b = ((Unk1 *) q)->unk_18;

                ((Unk1 *) q)->unk_18 = 0;
                ((Unk1 *) q)->unk_1c = 0;
                diff                 = a - b;
            }
            func_020a1e88(q, ((Unk1 *) q)->unk_0c * 100 / 100, diff);
        }
        return 1;
    }
    return 0;
}
