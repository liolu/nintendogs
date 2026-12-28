/* compiler: 1.2/base */
/* func_02065ce4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u32 unk_18;
    u32 unk_1c;
    s32 unk_20;
    u32 unk_24;
} Obj;
extern s32 func_0207ff00(void);
extern s32 func_02080448(void);
extern void func_0207fa24(u32 a, s32 b);
extern void func_0207fa08(u32 a, s32 b);
extern void func_0207fa88(u32 a, s32 b);
extern void func_0207e6c8(u32 a, void *b);
extern void func_0207e4bc(u32 a);
extern void func_0207e538(u32 a);
extern void func_0207fa70(void);
extern void func_0208045c(s32 a);
extern void func_02065908(void);
extern void func_02065894(void);

static inline BOOL CARDi_IsInTcm(u32 buf, u32 len) {
    const u32 i = 0x01ff8000;
    const u32 d = func_0207ff00();
    return ((i < buf + len) && (i + 0x8000 > buf)) || ((d < buf + len) && (d + 0x4000 > buf));
}

s32 func_02065740(u8 *param_1) {
    u8 *base = ((u8 *) data_0214caa0);
    u32 len;
    s32 iVar9 = 0;
    s32 bVar4 = 0;
    s32 bVar3 = 0;
    s32 bVar1 = 0;
    s32 bVar2 = 0;
    u32 uVar8;
    s32 r;

    uVar8 = ((Obj *) base)->unk_1c;
    if ((uVar8 & 3) == 0 && ((Obj *) base)->unk_24 <= 3) {
        bVar1 = 1;
    }
    if (bVar1) {
        len = (u32) ((Obj *) base)->unk_20;
        if (!CARDi_IsInTcm(uVar8, len)) {
            bVar3 = 1;
        }
    }
    if (bVar3 && ((((Obj *) base)->unk_18 | (u32) ((Obj *) base)->unk_20) & 0x1ff) == 0) {
        bVar4 = 1;
    }
    if (bVar4 && ((Obj *) base)->unk_20 != 0) {
        iVar9 = 1;
    }
    ((Unk1 *) param_1)->unk_04 = (*(vu32 *) 0x027ffe60 & 0xf8ffffff) | 0xa1000000;
    if (iVar9 != 0) {
        r = func_02080448();
        func_0207fa24(((Obj *) base)->unk_1c, ((Obj *) base)->unk_20);
        func_0207fa08(((Obj *) base)->unk_1c, ((Obj *) base)->unk_20);
        func_0207fa88(((Obj *) base)->unk_1c, ((Obj *) base)->unk_20);
        func_0207e6c8(0x80000, (void *) func_02065894);
        func_0207e4bc(0x80000);
        func_0207e538(0x80000);
        func_0207fa70();
        func_0208045c(r);
        func_02065908();
    }
    return iVar9;
}
