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
extern s32 func_02080be4(void);
extern s32 func_0208112c(void);
extern void func_02080720(u32 a, s32 b);
extern void func_02080704(u32 a, s32 b);
extern void func_0208076c(u32 a, s32 b);
extern void func_0207f44c(u32 a, void *b);
extern void func_0207f240(u32 a);
extern void func_0207f2bc(u32 a);
extern void func_02080760(void);
extern void func_02081140(s32 a);
extern void func_02066560(void);
extern void func_020664ec(void);

static inline BOOL CARDi_IsInTcm(u32 buf, u32 len) {
    const u32 i = 0x01ff8000;
    const u32 d = func_02080be4();
    return ((i < buf + len) && (i + 0x8000 > buf)) || ((d < buf + len) && (d + 0x4000 > buf));
}

s32 func_02066398(u8 *param_1) {
    u8 *base = ((u8 *) data_02150520);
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
        r = func_0208112c();
        func_02080720(((Obj *) base)->unk_1c, ((Obj *) base)->unk_20);
        func_02080704(((Obj *) base)->unk_1c, ((Obj *) base)->unk_20);
        func_0208076c(((Obj *) base)->unk_1c, ((Obj *) base)->unk_20);
        func_0207f44c(0x80000, (void *) func_020664ec);
        func_0207f240(0x80000);
        func_0207f2bc(0x80000);
        func_02080760();
        func_02081140(r);
        func_02066560();
    }
    return iVar9;
}
