/* compiler: 1.2/base */
/* func_0210d294 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1d20];
    s32 unk_1d20;
    u8 unk_1d24[0x2b20];
    s32 unk_4844;
} Unk1;

typedef struct {
    u8 unk_00[8];
    s32 n8;
    u16 *src;
} Sub;

typedef struct {
    u32 w0;
    u32 w4;
    u32 w8;
    u8 pad0c[0x18 - 0x0c];
    u32 w18;
    u32 w1c;
    u16 h20;
    u16 h22;
    u16 h24;
    u8 pad26[0x30 - 0x26];
    u16 cnt;
    u16 h32;
    u8 pad34[0x38 - 0x34];
    u8 buf38[40];
    u8 pad60[0x86c - 0x60];
    u32 w86c;
    u32 w870;
    u32 bound;
    u16 h878;
    u16 h87a;
    u8 pad87c[0x880 - 0x87c];
    u16 div;
    s16 o882;
    s16 o884;
    u16 z886;
    u8 pad888[0x1c5c - 0x888];
    Sub sub;
} Obj;

extern u16 data_02144f68[];
extern u8 *data_02159e70;

extern void func_0206cbc4(u16 a, void *b, s32 c);
extern void func_020e7f9c(s32 a, u16 *b, s32 c);
extern void func_020e2810(void);
extern void func_020d6384(s32 a, s32 b, s32 c);
extern void func_020e6bec(Obj *p);
extern void func_020e6dbc(Obj *p, s32 a, s32 b);
extern s32 func_020ec098(s32 a);
extern s32 func_020ec0b8(s32 a);
extern s32 func_020db0fc(s32 a, s32 b, s32 c, u32 d, s32 e);
extern void func_020db44c(s32 a, s32 b);
extern void func_020db03c(s32 a, s32 b, s32 c);
extern void func_020eb9fc(s32 a, s32 b, s32 c);
extern void func_020ebb0c(s32 a, s32 b, s32 c);
extern void func_020e65dc(Obj *p);
extern void func_020ebc18(s32 a, s32 b, s32 c, s32 d);
extern void func_020ebbdc(s32 a, s32 b, s32 c, s32 d);

void func_020e67f0(Obj *p) {
    Sub *pB;
    u16 *src;
    s32 iVar3;
    s32 iVar6;
    s32 iVar9;
    s32 iVar4;
    u32 uVar8;
    vu16 zero;

    p->w4  = 0;
    p->w8  = 0;
    p->h32 = 0;
    p->w0  = 0;
    zero   = 0;
    pB     = &p->sub;
    func_0206cbc4(zero, p->buf38, 40);
    p->w86c          = 0;
    p->w870          = 0;
    p->h20           = 8;
    p->h22           = 7;
    p->h24           = 10;
    p->bound         = 27;
    p->z886          = 0;
    p->cnt           = 0;
    data_02144f68[0] = 0;
    func_020e7f9c(8, data_02144f68, 0);
    func_020e2810();
    func_020d6384(2, 0, 0);
    func_020e6bec(p);
    func_020e6dbc(p, ((Unk1 *) data_02159e70)->unk_1d20, 0);
    src = pB->src;
    if (src != 0) {
        iVar6 = 0;
        for (; (*src != 0 && (iVar6 < (s32) p->bound - 1));) {
            data_02144f68[iVar6] = *src;
            iVar6++;
            src++;
        }
        data_02144f68[iVar6] = 0;
        p->cnt               = iVar6;
        func_020e65dc(p);
    }
    iVar6  = func_020ec098(2);
    iVar3  = func_020ec0b8(2);
    iVar9  = ((Unk1 *) data_02159e70)->unk_4844;
    p->w18 = func_020db0fc(0, iVar6, iVar3, p->h20, iVar9);
    func_020db44c(p->w18, 0);
    func_020db03c(0, p->w18, 14);
    p->w1c = func_020db0fc(0, iVar6, iVar3, p->h22, iVar9);
    func_020db44c(p->w1c, 0);
    func_020db03c(0, p->w1c, 14);
    iVar6 = pB->n8;
    func_020eb9fc(2, 5, iVar6);
    func_020eb9fc(2, 7, iVar6);
    func_020eb9fc(2, 6, iVar6);
    func_020eb9fc(2, 8, iVar6);
    func_020eb9fc(2, 9, (u32) (iVar6 == 0));
    func_020eb9fc(2, 10, (u32) (iVar6 == 0));
    func_020ebb0c(2, 5, 0);
    func_020ebb0c(2, 6, 0);
    func_020ebb0c(2, 9, 0);
    uVar8 = p->cnt;
    if ((s32) uVar8 >= (s32) (p->bound - 2)) {
        uVar8 = p->bound - 2;
    }
    iVar4   = p->div;
    p->o882 = (s16) (p->h878 * 8 + (((u32) (((s32) uVar8 % (s32) iVar4) << 16)) >> 12));
    p->o884 = (s16) (p->h87a * 8 + (((u32) (((s32) uVar8 / (s32) iVar4) << 16)) >> 12) + 3);
    func_020ebc18(2, 14, 0, 0);
    func_020ebbdc(2, 14, p->o882, p->o884);
}
