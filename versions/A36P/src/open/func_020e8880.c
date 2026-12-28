#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x16];
    s32 unk_a8;
    u8 unk_ac[0x168];
    s32 unk_214;
} Obj;
extern void func_020bd858(s32 arg0);
extern void func_020bd868(s32 arg0);
extern void func_020bf1ec(s32 arg0);
void func_020e8880(Obj *arg0) {
    s32 *p;
    s32 i;

    switch (arg0->unk_90) {
        case 0:
            func_020bd858((s32) arg0);
            break;
        case 2:
            p = (s32 *) arg0->unk_214;
            for (i = 0; i < 7; i++) {
                p[i + 8] = 0;
            }
            func_020bd868((s32) arg0);
            break;
        case 3:
            arg0->unk_a8 = 0;
            break;
        case 4:
            func_020bf1ec((s32) arg0);
            break;
        case 1:
        case 5:
        case 6:
        case 7:
        case 8:
            break;
    }
}
