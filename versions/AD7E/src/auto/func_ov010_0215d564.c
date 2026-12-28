/* compiler: 1.2/base */
/* func_ov010_0215d704_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x601a];
    u16 unk_601a;
    u16 unk_601c;
    u16 unk_601e;
    u16 unk_6020;
    u16 unk_6022;
    u16 unk_6024;
    u16 unk_6026;
    u16 unk_6028;
    u16 unk_602a;
    u16 unk_602c;
    u16 unk_602e;
    u16 unk_6030;
    u16 unk_6032;
    u16 unk_6034;
    u16 unk_6036;
} Obj;

extern u32 *func_02003928(int a, int b);
extern void func_0206cba0(int a, int b, int c, int d);
extern void func_0206ca94(int a, int b, int c, int d);
extern void func_020bb6ac(int a, int b, int c);
extern void func_0208b934(int a, int b);
extern void func_0208c2e0(int a, int b, int c);
extern u32 func_020903a8(int a, int b);
extern u32 func_02090388(int a, int b);
extern u32 func_02090350(void);
extern u64 _s32_div_f(int a, int b);

u32 *func_ov010_0215d564(int param_1) {
    u32 *puVar1;
    u32 uVar2;
    int iVar3;
    int iVar5;
    int iVar6;
    u64 uVar10;
    Obj *pb;
    s32 iq;
    s16 *psVar8;
    s16 *psVar7;
    s32 zA;
    s32 zB;

    puVar1 = func_02003928(param_1, 0xb164);
    pb     = (Obj *) ((u8 *) puVar1);
    func_0206cba0(3, (int) ((u8 *) pb + 24), 0x11111111, 0x6000);
    func_0206ca94(3, (int) ((u8 *) pb + 0x6018), 0xffff, 0x20);
    iVar3        = (int) ((u8 *) pb + 0x6038);
    pb->unk_601a = 0xffff;
    pb->unk_601c = 0;
    pb->unk_601e = 0x1f;
    pb->unk_6020 = 0x3e0;
    pb->unk_6022 = 0x7c00;
    pb->unk_6024 = 0x7c1f;
    pb->unk_6026 = 0x3ff;
    pb->unk_6028 = 0x7fe0;
    pb->unk_602a = 0x4220;
    pb->unk_602c = 0x4410;
    pb->unk_602e = 0x8210;
    pb->unk_6030 = 0x4420;
    pb->unk_6032 = 0x8220;
    pb->unk_6034 = 0x8410;
    pb->unk_6036 = 0x4210;
    func_0206ca94(3, iVar3, 0, 0x600);
    {
        s32 cq;
        s32 inq;
        s32 oq;
        s32 sum;
        cq = 0;
        oq = 0;
        do {
            inq = 0;
            do {
                sum                                              = inq + oq;
                *(s16 *) (((u8 *) pb + sum * 2 + 0x6000) + 0x38) = (s16) sum;
                inq                                              = inq + 1;
            } while (inq < 0x20);
            cq = cq + 1;
            oq = oq + 0x20;
        } while (cq < 0x18);
    }
    iVar3                 = 0;
    puVar1[0x198e]        = 0;
    puVar1[0x198f]        = 0;
    puVar1[0]             = 0xffffffff;
    puVar1[1]             = 0xffffffff;
    puVar1[2]             = 0;
    *(s16 *) (puVar1 + 5) = 2;
    puVar1[3]             = 1;
    puVar1[4]             = 1;
    psVar8                = (s16 *) ((u8 *) pb + 0x6754);
    do {
        iq     = 0;
        psVar7 = psVar8;
        do {
            func_020bb6ac((int) psVar7, iVar3, iq);
            iq     = (s16) (iq + 1);
            psVar7 = psVar7 + 0x9e;
        } while (iq < 0x14);
        func_0208b934(iVar3, (int) psVar8);
        if (iVar3 == 0) {
            func_0208c2e0(iVar3, 0xfffff, 1);
        } else {
            func_0208c2e0(iVar3, 0x3fffffff, 0);
        }
        iVar3  = (s16) (iVar3 + 1);
        psVar8 = (s16 *) ((u8 *) psVar8 + 0x18b0);
    } while (iVar3 < 3);
    iVar3 = 0;
    zA    = iVar3;
    zB    = iVar3;
    do {
        iVar6                                                     = func_020903a8(iVar3, zA);
        *(u32 *) (((u8 *) pb + (u32) iVar3 * 4 + 0x6000) + 0x640) = iVar6;
        iVar6                                                     = func_02090388(iVar3, zB);
        *(u32 *) (((u8 *) pb + iVar3 * 4 + 0x6000) + 0x690)       = iVar6;
        iVar5                                                     = iVar3 + 1;
        iVar3                                                     = iVar5;
    } while (iVar5 < 0x14);
    puVar1[0x19d3] = 1;
    puVar1[0x19d4] = 1;
    puVar1[0x19ce] = 0;
    puVar1[0x19cf] = 0;
    uVar2          = func_02090350();
    puVar1[0x19d0] = uVar2;
    uVar10         = _s32_div_f(0x100, puVar1[0x19d0]);
    puVar1[0x19d1] = (u32) uVar10;
    puVar1[0x19d2] = 0;
    return puVar1;
}
