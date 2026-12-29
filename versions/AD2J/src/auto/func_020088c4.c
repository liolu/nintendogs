/* compiler: 1.2/base */
/* func_0209b564 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214a308[];
extern u8 data_02132888[];
extern u8 data_021328a0[];

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
    s16 unk_1a;
    s32 unk_1c;
    u8 unk_20[0x4];
    s16 unk_24;
    u8 unk_26[0x2];
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s16 unk_3c;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    s16 unk_14;
    s16 unk_16;
    u8 unk_18[0x26];
    s16 unk_3e;
    s32 unk_40;
} Obj;

extern s32 data_0214a2c4[];
extern u32 data_0214a2c0;
extern u32 data_0214a2bc;
extern s16 data_0214a2cc[];

extern s32 *func_02003844(s32 *a, s32 b);
extern void func_020a1298(void);
extern s32 func_020a33e4(s32 *a, s32 b);
extern void func_020a304c(s32 a, s32 b, s32 c, s32 d);
extern void func_020a448c(s32 a);
extern s32 func_020a32ac(s32 *a, s32 b, s32 c, s32 d, s32 e);
extern void func_020a331c(s32 a);
extern s32 func_020a3254(s32 a);
extern void func_020a1f08(s32 *a);
extern void func_0200d184(void);
extern void func_0200f8dc(void);
extern void func_0200af60(void);
extern void func_02010250(void);
extern void func_0201080c(void);
extern void func_020114a0(void);
extern void func_020a3d84(s32 a, s32 b);

void func_020088c4(s32 *param_1) {
    s32 *p1;
    s32 *p2;
    s32 i;
    Unk2 *r4;
    Unk1 *pp;
    s16 *puVar4;

    r4 = (Unk2 *) ((u8 *) data_0214a2c4);
    p1 = func_02003844(param_1, 0xa0000);
    p2 = func_02003844(param_1, 0x1b800);
    func_020a1298();
    data_0214a2c4[0] = func_020a33e4(p1, 0xa0000);
    data_0214a2c4[1] = func_020a33e4(p2, 0x1b800);
    func_020a304c((s32) data_0214a308, (s32) data_02132888, data_0214a2c4[0], 0);
    func_020a448c(data_0214a2c4[0]);
    data_0214a2c0 = func_020a32ac(p1, 0x4e38, 0, 0, 0);
    data_0214a2bc = func_020a32ac(p1, 0x4e38, 0, 0, 0);
    func_020a331c(data_0214a2c4[1]);
    func_020a304c((s32) (u32) (void *) data_0214a308, (s32) data_021328a0, data_0214a2c4[1], 0);
    func_020a448c(data_0214a2c4[1]);
    ((Obj *) data_0214a2c4)->unk_14 = (s16) func_020a3254(data_0214a2c4[1]);
    ((Obj *) data_0214a2c4)->unk_16 = -1;
    i                               = 0;
    do {
        pp         = (Unk1 *) ((u8 *) r4 + i * 2);
        i          = (s16) (i + 1);
        pp->unk_08 = -1;
    } while (i < 5);
    r4->unk_18 = 0;
    r4->unk_1a = 0;
    r4->unk_1c = 0;
    func_020a1f08((s32 *) ((u8 *) r4 + 32));
    r4->unk_24                      = 0;
    r4->unk_28                      = 0;
    r4->unk_2c                      = 0;
    r4->unk_30                      = 0;
    r4->unk_34                      = 0;
    r4->unk_38                      = 0;
    r4->unk_3c                      = 0;
    ((Obj *) data_0214a2c4)->unk_3e = -1;
    ((Obj *) data_0214a2c4)->unk_40 = 0;
    func_0200d184();
    func_0200f8dc();
    func_0200af60();
    func_02010250();
    func_0201080c();
    func_020114a0();
    func_020a3d84(27, *(s32 *) (u8 *) r4);
    puVar4    = (s16 *) data_0214a2cc;
    *puVar4   = (s16) func_020a3254(data_0214a2c4[0]);
    puVar4[5] = 0;
}
