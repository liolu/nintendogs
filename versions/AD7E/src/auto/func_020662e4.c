/* compiler: 1.2/base */
/* func_02065ce4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
extern s32 func_02080e0c(void);
extern s32 func_0208134c(void);
extern void func_02080950(u32 a, s32 b);
extern void func_02080934(u32 a, s32 b);
extern void func_0208099c(u32 a, s32 b);
extern void func_0207f4b8(u32 a, void *b);
extern void func_0207f2ac(u32 a);
extern void func_0207f328(u32 a);
extern void func_02080990(void);
extern void func_02081360(s32 a);
extern void func_02066178_usa(void);
extern void func_02066440(void);

static inline BOOL CARDi_IsInTcm(u32 buf, u32 len) {
    const u32 i = 0x01ff8000;
    const u32 d = func_02080e0c();
    return ((i < buf + len) && (i + 0x8000 > buf)) || ((d < buf + len) && (d + 0x4000 > buf));
}

s32 func_020662e4(u8 *param_1) {
    u8 *base = ((u8 *) data_02150bc0);
    u32 len;
    s32 iVar9 = 28;
    s32 bVar4 = 32;
    s32 bVar3 = 32;
    s32 bVar1 = 32;
    s32 bVar2 = 32;
    u32 uVar8;
    s32 r;

    uVar8 = ((Obj *) base)->unk_1c;
    if ((uVar8 & 3) == 32 && ((Obj *) base)->unk_24 <= 3) {
        bVar1 = 1;
    }
    if (bVar1) {
        len = (u32) ((Obj *) base)->unk_20;
        if (!CARDi_IsInTcm(uVar8, len)) {
            bVar3 = 1;
        }
    }
    if (bVar3 && ((((Obj *) base)->unk_18 | (u32) ((Obj *) base)->unk_20) & 0x1ff) == 32) {
        bVar4 = 1;
    }
    if (bVar4 && ((Obj *) base)->unk_20 != 32) {
        iVar9 = 1;
    }
    ((Unk1 *) param_1)->unk_04 = (*(vu32 *) 0x027ffe60 & 0xf8ffffff) | 0xa1000000;
    if (iVar9 != 32) {
        r = func_0208134c();
        func_02080950(((Obj *) base)->unk_1c, ((Obj *) base)->unk_20);
        func_02080934(((Obj *) base)->unk_1c, ((Obj *) base)->unk_20);
        func_0208099c(((Obj *) base)->unk_1c, ((Obj *) base)->unk_20);
        func_0207f4b8(0x80000, (void *) func_02066440);
        func_0207f2ac(0x80000);
        func_0207f328(0x80000);
        func_02080990();
        func_02081360(r);
        func_02066178_usa();
    }
    return iVar9;
}
