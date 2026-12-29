#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    s32 unk_0c;
} Obj;

typedef struct {
    s32 x[10];
} S40;

extern void func_0207fa18(void *arg0);
extern void func_0207f79c(void *arg0);
extern void func_0207f648(void *arg0);
extern void func_0207f4f4(void *arg0);
void func_0207f44c(Obj *arg0) {
    register u32 off;

    switch (arg0->unk_0c) {
        case 0:
            off                                     = *(s32 *) (s32) arg0 + arg0->unk_08 * 0x2C;
            *(S40 *) ((s32) arg0 + (unsigned) 0x10) = *(S40 *) (off + 0x20);
            break;
        case 1:
            func_0207fa18((void *) (s32) arg0);
            break;
        case 2:
            func_0207f79c((void *) (s32) arg0);
            break;
        case 3:
            func_0207f648((void *) (s32) arg0);
            break;
        case 4:
            func_0207f4f4((void *) (s32) arg0);
            break;
    }
}
