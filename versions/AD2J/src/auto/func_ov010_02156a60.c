/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_ov012_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
    u8 unk_10[0x4];
    u32 unk_14;
    u8 unk_18[0x4];
    u16 *unk_1c;
    u16 *unk_20;
} Obj;

typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} TouchState;
extern TouchState data_02149e64;
extern u32 data_ov010_021570e0;
extern u8 data_02149e3c[];
extern void func_ov010_02156cb8(void);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern void func_020ff170(s32 a);
extern void func_0209dc08(u32 a, void *b, u32 c);
extern void func_020dee00(void);
extern s32 func_0200399c(void);
extern void func_020b104c(void *a);
extern void func_02003f40(void);
extern void func_020dea40(void);
extern void func_020acdd4(void);
extern void func_020de958(void);
extern void func_02003e88(void);
extern void func_02003c8c(s32 a);
extern void func_02003a3c(void *a, void *b);
extern u64 func_02007420(void);
extern void func_020de930(u64 a);
extern u64 func_020fde30(void);
extern void func_020fc334(u64 a);
extern void func_0200420c(void);
extern void func_02006830(void);
extern void func_02006830(void);
extern void func_ov010_02156bd8(void);
extern void func_ov010_02156bb8(void);

s32 func_ov010_02156a60(void) {
    u8 *pa;
    s32 bVar2;
    u16 *puVar8;
    u32 uVar7;
    Unk1 *puVar9;
    s32 iVar6;
    volatile u32 local_30;
    volatile u32 local_2c;
    u8 auStack_38[8];
    u64 uVar11;

    bVar2 = 1;
    func_ov010_02156cb8();
    func_02003d84(0x1e);
    pa = auStack_38;
    do {
        func_020040c8();
        func_020ff170(*(s32 *) data_ov010_021570e0);
        puVar8    = ((Obj *) data_ov010_021570e0)->unk_1c;
        puVar8[1] = 0;
        local_30  = 192;
        func_0209dc08(local_30, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        puVar8    = ((Obj *) data_ov010_021570e0)->unk_20;
        puVar8[1] = 0;
        local_2c  = 192;
        func_0209dc08(local_2c, *(void **) (puVar8 + 2), (u32) *puVar8 << 3);
        func_020dee00();
        if ((data_02149e64.flags & 1) != 0) {
            uVar7 = 1;
        } else {
            uVar7 = 0;
        }
        ((Obj *) data_ov010_021570e0)->unk_0c = uVar7;
        puVar9                                = (Unk1 *) ((u8 *) data_ov010_021570e0);
        if (puVar9->unk_0c != 0) {
            s32 tb1                               = data_02149e64.y;
            puVar9->unk_10                        = data_02149e64.x;
            ((Obj *) data_ov010_021570e0)->unk_14 = tb1;
        }
        iVar6 = func_0200399c();
        if (iVar6 != 0 && (u16) (*(u16 *) data_02149e3c & 8) != 0) {
            bVar2 = 0;
        }
        func_02003f40();
        func_020dea40();
        func_020acdd4();
        func_020de958();
        func_02003e88();
    } while (bVar2);
    func_02003c8c(0x3c);
    func_02003a3c((void *) func_ov010_02156bd8, (void *) func_ov010_02156bb8);
    uVar11 = func_02007420();
    func_020de930(uVar11);
    uVar11 = func_020fde30();
    func_020fc334(uVar11);
    func_0200420c();
    func_02006830();
    data_ov010_021570e0 = 0;
    return 0;
}
