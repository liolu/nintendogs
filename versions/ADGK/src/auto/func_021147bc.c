/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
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
s32 func_02115310(s32, u16);
void func_02114cec(s32, u16, s32);
void func_020fcfe8(s32, s32);
void *func_020869ec(s32 arg0, s32 arg1);
void func_020ed000(s32 arg0);
void func_020ec814(void *arg0);
void func_020eced4(void);
void func_020ed870(void);
void func_021147bc(void) {
    s32 j;
    s32 i;
    u8 *p;

    for (j = 0; j < 4; j++) {
        p = data_0215ec98 + 0x2840 + (j << 11);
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
