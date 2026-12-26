/* compiler: 1.2/base -pragma "opt_strength_reduction off" -pragma "opt_loop_invariants off" */
/* func_ov001_0215c3a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1de4];
    u16 *unk_1de4;
    u16 *unk_1de8;
} Unk3;

typedef struct {
    u8 unk_00[0xc14c];
    s32 unk_c14c;
    s32 unk_c150;
} Unk2;

typedef struct {
    u8 unk_00[0xc14c];
    s32 unk_c14c;
    s32 unk_c150;
    u8 unk_c154[0x88];
    s32 unk_c1dc;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
    u8 unk_24[0xc118];
    s32 unk_c13c;
    u8 unk_c140[0x9c];
    u32 unk_c1dc;
} Obj;

extern u8 *data_ov001_0215c540;
extern u8 *data_02159e70;
extern void func_0206a3c0(u32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_0208022c(u32 a, s32 b);
extern void func_0206b71c(u32 a, s32 b, s32 c);
extern void func_0207ca98(s32 a, s32 b, u32 c, s32 d);
extern void func_0206bb1c(u32 a, s32 b, u32 c);
extern void func_0206bab4(u32 a, s32 b, u32 c);

void func_ov001_0215a448(void) {
    s32 iVar7;
    s32 cnt;
    s32 iVar6;
    s32 off;
    Unk1 *iVar4;
    s32 uVar1;
    Unk2 *iVar8;
    u32 uStack_28;

    if (data_ov001_0215c540 == 0) {
        return;
    }
    *(vu32 *) 0x04001014 = 0x1ff & ((-((Obj *) data_ov001_0215c540)->unk_1c) >> 12);
    *(vu32 *) 0x04001018 = 0x1ff & ((-((Obj *) data_ov001_0215c540)->unk_1c) >> 12);
    uVar1                = ((Obj *) data_ov001_0215c540)->unk_20 >> 12;
    func_0206a3c0(0x04001050, 4, 2, uVar1, 16 - uVar1);
    iVar4 = (Unk1 *) ((s32) data_ov001_0215c540);
    if (iVar4->unk_c1dc != 0) {
        func_0208022c(*(u32 *) ((s32) iVar4 + iVar4->unk_c14c * 4 + iVar4->unk_c150 * 4 + 0xc16c), 0xc000);
        iVar7 = 0;
        iVar6 = 0;
        do {
            cnt = 0;
            off = iVar6;
            do {
                iVar8     = (Unk2 *) ((s32) data_ov001_0215c540);
                uStack_28 = ((u32 *) (*(u32 *) ((u32) iVar8 + iVar8->unk_c14c * 4 + iVar8->unk_c150 * 4 +
                                                0xc16c)))[off >> 2] |
                            0x80808080;
                func_0206b71c((u32) &uStack_28, off, 4);
                cnt = cnt + 1;
                off = off + 4;
            } while (cnt < 0x40);
            iVar7 = iVar7 + 1;
            iVar6 = iVar6 + 0x100;
        } while (iVar7 < 0xc0);
        iVar4 = (Unk1 *) ((s32) data_ov001_0215c540);
        func_0207ca98(0xf, 0x100, *(u32 *) ((s32) iVar4 + iVar4->unk_c14c * 4 + iVar4->unk_c150 * 4 + 0xc1a4),
                      0x100);
        ((Obj *) data_ov001_0215c540)->unk_c1dc = 0;
    }
    uVar1 = ((Obj *) data_ov001_0215c540)->unk_c13c >> 12;
    func_0206a3c0(0x04000050, 8, 4, uVar1, 16 - uVar1);
    func_0206bb1c(*(u32 *) (((Unk3 *) data_02159e70)->unk_1de4 + 2), 0, (u32) * ((Unk3 *) data_02159e70)->unk_1de4 << 3);
    func_0206bab4(*(u32 *) (((Unk3 *) data_02159e70)->unk_1de8 + 2), 0, (u32) * ((Unk3 *) data_02159e70)->unk_1de8 << 3);
}
