/* compiler: 1.2/base */
/* func_ov005_02164984 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u16 unk_24;
    u8 unk_26[0x2];
    u32 unk_28;
    s16 unk_2c;
    s16 unk_2e;
    u8 unk_30[0x2];
    s16 unk_32;
    u8 unk_34[0xa];
    s16 unk_3e;
    u8 unk_40[0x48];
    u32 unk_88;
    u16 unk_8c;
} Unk1;

extern u8 *data_ov005_02165fa4;
extern s32 func_01ffdb08(s32 a);
extern u32 func_020c2b08(void);
extern void func_ov005_0215f7cc(void);
extern void func_ov005_0215f950(s32 a);
extern s32 func_02027f68(s32 a, s32 b);
extern s32 func_020273e0(s32 a);

typedef struct {
    u8 unk_00[44];
    s16 f44;
    u16 f46;
    s16 a48[6];
    s16 b60[6];
    s16 c72[6];
    s16 d84[6];
} Obj;

void func_ov005_02162a24(u32 param_1, u32 param_2) {
    s32 iVar4;
    s16 i;
    s32 sum;

    ((Unk1 *) data_ov005_02165fa4)->unk_24   = (u16) param_1;
    iVar4                                 = func_01ffdb08(param_1);
    ((Unk1 *) data_ov005_02165fa4)->unk_28 = func_020c2b08();
    func_ov005_0215f7cc();
    func_ov005_0215f950(param_1);
    ((Unk1 *) data_ov005_02165fa4)->unk_2c = (u16) func_02027f68(iVar4, 7);
    if (((Unk1 *) data_ov005_02165fa4)->unk_2c > 0x2328) {
        ((Unk1 *) data_ov005_02165fa4)->unk_2c = 0x2328;
    }
    for (i = 0; i < 6; i = (s16) (i + 1)) {
        *(s16 *) (data_ov005_02165fa4 + 48 + (u32) i * 2) =
            (s16) ((((Unk1 *) data_ov005_02165fa4)->unk_2c * data_ov005_02165eb8[(u32) i]) / 100);
    }
    sum = 0;
    for (i = 0; i < 6; i = (s16) (i + 1)) {
        sum = (s16) (sum + *(s16 *) (data_ov005_02165fa4 + 48 + (u32) i * 2));
    }
    ((Unk1 *) data_ov005_02165fa4)->unk_32 =
        (s16) (((Unk1 *) data_ov005_02165fa4)->unk_32 + (s16) (((Unk1 *) data_ov005_02165fa4)->unk_2c - sum));
    if (param_2 != 60) {
        goto T61;
    }
    if (func_020273e0(iVar4) == 0) {
        goto L13c;
    }
T61:
    if (param_2 != 61) {
        goto L150;
    }
    if (func_020273e0(iVar4) != 1) {
        goto L150;
    }
L13c:
    ((Unk1 *) data_ov005_02165fa4)->unk_2e = 0x251c;
    goto L160;
L150:
    ((Unk1 *) data_ov005_02165fa4)->unk_2e = 0x2134;
L160:
    for (i = 0; i < 6; i = (s16) (i + 1)) {
        *(s16 *) (data_ov005_02165fa4 + 60 + (u32) i * 2) =
            (s16) ((((Unk1 *) data_ov005_02165fa4)->unk_2e * data_ov005_02165eb8[(u32) i]) / 100);
    }
    sum = 0;
    for (i = 0; i < 6; i = (s16) (i + 1)) {
        sum = (s16) (sum + *(s16 *) (data_ov005_02165fa4 + 60 + (u32) i * 2));
    }
    ((Unk1 *) data_ov005_02165fa4)->unk_3e =
        (s16) (((Unk1 *) data_ov005_02165fa4)->unk_3e + (s16) (((Unk1 *) data_ov005_02165fa4)->unk_2e - sum));
    if (((Unk1 *) data_ov005_02165fa4)->unk_2c > ((Unk1 *) data_ov005_02165fa4)->unk_2e) {
        for (i = 0; i < 6; i = (s16) (i + 1)) {
            *(s16 *) (data_ov005_02165fa4 + 60 + (u32) i * 2) = *(s16 *) (data_ov005_02165fa4 + 48 + (u32) i * 2);
        }
    }
    for (i = 0; i < 6; i = (s16) (i + 1)) {
        Obj *g    = (*(Obj **) &data_ov005_02165fa4);
        g->c72[i] = (s16) ((g->a48[i] * 20) / 100);
        g         = (*(Obj **) &data_ov005_02165fa4);
        g->a48[i] = (s16) (g->a48[i] - g->c72[i]);
        g         = (*(Obj **) &data_ov005_02165fa4);
        g->d84[i] = (s16) ((g->b60[i] * 20) / 100);
        g         = (*(Obj **) &data_ov005_02165fa4);
        g->b60[i] = (s16) (g->b60[i] - g->d84[i]);
    }
    ((Unk1 *) data_ov005_02165fa4)->unk_88 = 0;
    ((Unk1 *) data_ov005_02165fa4)->unk_8c  = 0;
}
