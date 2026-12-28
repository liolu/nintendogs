#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
} Obj;
#pragma opt_strength_reduction off
s32 func_02103268(s32, u16);
void func_02102c14(s32, u16, s32);
void func_020ecc78(s32, s32);
void *func_020038a8(s32 arg0, s32 arg1);
void func_02114e70(s32 arg0);
void func_02114684(void *arg0);
void func_02114d44(void);
void func_021156e0(void);
#pragma opt_strength_reduction off
void func_02102704(void) {
    s32 j;
    s32 i;
    u8 *p;

    for (j = 0; j < 4; j++) {
        p = data_02159eb4 + 0x283C + (j << 11);
        for (i = 0; i < 0x80; i++) {
            *(u32 *) p          = 0;
            ((Obj *) p)->unk_06 = 0;
            ((Obj *) p)->unk_08 = 0;
            ((Obj *) p)->unk_0a = 0;
            ((Obj *) p)->unk_0c = 0;
            ((Obj *) p)->unk_04 = 0;
            p += 0x10;
        }
    }
}
