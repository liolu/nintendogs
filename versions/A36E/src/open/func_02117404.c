#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;

typedef struct {
    s32 x[10];
} S40;

extern void func_021179d0(void *arg0);
extern void func_02117754(void *arg0);
extern void func_02117600(void *arg0);
extern void func_021174ac(void *arg0);
void func_02117404(Obj *arg0) {
    register u32 off;

    switch (arg0->unk_0c) {
        case 0:
            off                                     = *(s32 *) (s32) arg0 + arg0->unk_08 * 0x2C;
            *(S40 *) ((s32) arg0 + (unsigned) 0x10) = *(S40 *) (off + 0x20);
            break;
        case 1:
            func_021179d0((void *) (s32) arg0);
            break;
        case 2:
            func_02117754((void *) (s32) arg0);
            break;
        case 3:
            func_02117600((void *) (s32) arg0);
            break;
        case 4:
            func_021174ac((void *) (s32) arg0);
            break;
    }
}
