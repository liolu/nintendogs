#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x16];
    s32 unk_a8;
    u8 unk_ac[0x168];
    s32 unk_214;
} Obj;
extern void func_020bd8c4(s32 arg0);
extern void func_020bd8d4(s32 arg0);
extern void func_020be440(s32 arg0, void *arg1);
extern void func_020c39dc(s32 arg0);
void func_020c392c(Obj *arg0) {
    s32 *p;

    switch (arg0->unk_90) {
        case 0:
            func_020bd8c4((s32) arg0);
            break;
        case 2:
            p = (s32 *) arg0->unk_214;
            func_020bd8d4((s32) arg0);
            p[3] = data_02142958;
            break;
        case 3:
            p = (s32 *) arg0->unk_214;
            func_020be440((s32) arg0, (void *) ((s32) arg0 + 0xC8));
            arg0->unk_a8 = 0;
            p[3]         = data_02142958;
            break;
        case 4:
            func_020c39dc((s32) arg0);
            break;
        case 1:
        case 5:
        case 6:
        case 7:
        case 8:
            break;
    }
}
