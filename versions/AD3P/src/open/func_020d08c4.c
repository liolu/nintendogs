#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;

typedef struct {
    s32 x[10];
} S40;

extern void func_020d0e90(void *arg0);
extern void func_020d0c14(void *arg0);
extern void func_020d0ac0(void *arg0);
extern void func_020d096c(void *arg0);
void func_020d08c4(Obj *arg0) {
    register u32 off;

    switch (arg0->unk_0c) {
        case 0:
            off                                     = *(s32 *) (s32) arg0 + arg0->unk_08 * 0x2C;
            *(S40 *) ((s32) arg0 + (unsigned) 0x10) = *(S40 *) (off + 0x20);
            break;
        case 1:
            func_020d0e90((void *) (s32) arg0);
            break;
        case 2:
            func_020d0c14((void *) (s32) arg0);
            break;
        case 3:
            func_020d0ac0((void *) (s32) arg0);
            break;
        case 4:
            func_020d096c((void *) (s32) arg0);
            break;
    }
}
