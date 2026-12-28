#include "m2c.h"

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
    s32 unk_84;
} Obj;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
} Blk;
void func_02070e7c_usa(void *arg0, s32 arg1, s32 arg2);
void func_02070678(void *arg0, s32 arg1);
void func_020705a8(u8 *, s32);
void func_020babac(Obj *arg0) {
    Blk *p;
    s32 i;

    p = (Blk *) (s32) arg0;
    for (i = 0; i < 8; i++) {
        p[i].unk_00 = -1;
        p[i].unk_04 = 0;
        p[i].unk_08 = 0;
        p[i].unk_0C = 0;
    }
    arg0->unk_80 = 0;
    arg0->unk_84 = -1;
}
