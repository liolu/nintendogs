/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_0216699c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u8 unk_0c[0x10];
    u16 unk_1c;
    u8 unk_1e[0x2];
    u32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
    u8 unk_20[0x58];
    u8 *unk_78;
    u8 unk_7c[0x170];
    u32 unk_1ec;
    u32 unk_1f0;
    u32 unk_1f4;
    u32 unk_1f8;
    u8 unk_1fc[0x18];
    u32 unk_214;
} Obj;

extern void func_020bede4(int p, int a);
extern u32 func_020869ec(int p, int a);
extern void func_020738b4(u32 a, int b, u32 c);
extern void func_020901d8(int p, int a, int b);
extern void func_0205a120();
extern u32 func_02079698(void *p);
extern u32 func_02073d0c(u32 a, int b);
extern void func_0208ec68(u32 a, u32 b);
extern u32 func_ov005_0216969c;
extern u32 func_ov005_02168f08;
extern u32 func_ov005_02169840;

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov005_0216989c(int param_1, int param_2) {
    char acStack_50[68];
    u8 *q;
    u32 iVar2;

    func_020bede4(param_1, 0x6f);
    ((Obj *) param_1)->unk_1f4 = (u32) &func_ov005_0216969c;
    ((Obj *) param_1)->unk_1f8 = (u32) &func_ov005_02168f08;
    ((Obj *) param_1)->unk_1f0 = (u32) &func_ov005_02169840;
    ((Obj *) param_1)->unk_214 = func_020869ec(param_2, 0x24);
    q                          = (u8 *) ((Obj *) param_1)->unk_214;
    *(s16 *) q                 = -1;
    ((Unk1 *) q)->unk_20       = 0;
    ((Unk1 *) q)->unk_1c       = 0;
    func_020738b4(*(u32 *) (((Obj *) param_1)->unk_1c + 8), 1, 0x1f0000);
    func_020901d8(param_1, param_2, 1);
    func_0205a120(acStack_50, 64, &data_ov005_0216adbc, ((Obj *) param_1)->unk_1ec);
    iVar2 = func_02079698(acStack_50);
    iVar2 = func_02073d0c(iVar2, 0);
    q     = ((Obj *) param_1)->unk_78;
    func_0208ec68((u32) q, iVar2);
    SwapByte(0, q);
    ((Unk1 *) q)->unk_08 = 0x1000;
}
