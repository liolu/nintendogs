/* compiler: 1.2/b56 */
/* func_ov019_0215d66c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
} Obj;

extern void *func_ov019_021610c0(void);
extern void func_020673a0(u32 *a, u32 *b);
extern void func_01ff810c(void *a, void *b, void *c);
extern void func_01ff8058(void *a, void *b, void *c);

void func_ov019_0215d58c(Obj *p) {
    Unk1 *t;
    s32 idx;
    s32 mat[15];
    u32 auStack_44[13];

    idx = (s16) (p->unk_1c - 3);
    if (idx < 0 || idx >= 50) {
        t = (Unk1 *) 0;
    } else {
        t = (Unk1 *) (*(u8 **) ((u8 *) func_ov019_021610c0() + idx * 4 + 4));
    }
    if ((u8 *) t == 0) {
        return;
    }
    if ((((u8 *) t != 0) ? t->unk_24 : -1) != 9) {
        return;
    }
    auStack_44[0] = 0x1000;
    auStack_44[1] = 0;
    auStack_44[2] = 0;
    auStack_44[3] = 0;
    auStack_44[4] = 0;
    auStack_44[5] = 0x1000;
    auStack_44[6] = 0;
    auStack_44[7] = 0xfffff000;
    auStack_44[8] = 0;
    func_020673a0(auStack_44, auStack_44);
    func_01ff810c(auStack_44, (u8 *) t + 0x48, auStack_44);
    mat[0]  = 0;
    mat[1]  = 0x14d2;
    mat[2]  = 0x2b3e;
    mat[3]  = 0;
    mat[4]  = -0x1000;
    mat[5]  = 0;
    mat[6]  = 0x1000;
    mat[7]  = 0;
    mat[8]  = 0;
    mat[9]  = 0;
    mat[10] = 0;
    mat[11] = 0x1000;
    func_01ff810c(mat + 3, auStack_44, (u8 *) p + 0x48);
    func_01ff8058(mat, auStack_44, (u8 *) p + 0x3c);
}
