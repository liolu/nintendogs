#include "m2c.h"

typedef struct {
    u8 unk_00[0x7];
    s8 unk_07;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x61];
    u16 unk_ea;
    u8 unk_ec[0x398];
    s32 unk_484;
    u8 unk_488[0x560];
    s32 unk_9e8;
} Obj;
extern s32 data_0214da80;
extern void *data_0214da84;
s32 func_020a5d54(void);
s32 func_021144f0(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_02114564(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0202958c(Obj *arg0) {
    s8 temp_r5;
    s32 v;
    s32 x;
    s32 y;

    if (((*(u16 *) 0x4000304 & 0x8000) >> 15) != 0) {
        goto end;
    }
    temp_r5 = arg0->unk_88;
    if (temp_r5 != func_020a5d54()) {
        goto end;
    }
    if (temp_r5 != ((Unk1 *) data_0214da84)->unk_07) {
        goto end;
    }
    v = M2C_FIELD(arg0->unk_9e8, s32 *, 8);
    x = (s32) (((s64) v * v + 0x800) >> 12);
    y = (s32) (((s64) x * 0x1004 + 0x800) >> 12);
    if (func_021144f0(data_0214da80, (s32) arg0 + 0x378, y) != 0) {
        goto hit220;
    }
    v = M2C_FIELD(arg0->unk_9e8, s32 *, 8);
    x = (s32) (((s64) v * v + 0x800) >> 12);
    y = (s32) (((s64) x * 0x14D2 + 0x800) >> 12);
    if (func_021144f0(data_0214da80, (s32) arg0 + 0x384, y) == 0) {
        goto check3;
    }
hit220:
    arg0->unk_ea = arg0->unk_484 + 0x220;
    return 1;
check3:
    v = M2C_FIELD(arg0->unk_9e8, s32 *, 8);
    x = (s32) (((s64) v * v + 0x800) >> 12);
    y = (s32) (((s64) x * 0x14D2 + 0x800) >> 12);
    if (func_02114564(data_0214da80, (s32) arg0 + 0x348, y) != 0) {
        goto hit217;
    }
    v = M2C_FIELD(arg0->unk_9e8, s32 *, 8);
    x = (s32) (((s64) v * v + 0x800) >> 12);
    y = (s32) (((s64) x * 0x19A + 0x800) >> 12);
    if (func_021144f0(data_0214da80, (s32) arg0 + 0x324, y) != 0) {
        goto hit217;
    }
    v = M2C_FIELD(arg0->unk_9e8, s32 *, 8);
    x = (s32) (((s64) v * v + 0x800) >> 12);
    y = (s32) (((s64) x * 0x19A + 0x800) >> 12);
    if (func_021144f0(data_0214da80, (s32) arg0 + 0x330, y) != 0) {
        goto hit217;
    }
    v = M2C_FIELD(arg0->unk_9e8, s32 *, 8);
    x = (s32) (((s64) v * v + 0x800) >> 12);
    y = (s32) (((s64) x * 0x802 + 0x800) >> 12);
    if (func_021144f0(data_0214da80, (s32) arg0 + 0x360, y) == 0) {
        goto end;
    }
hit217:
    arg0->unk_ea = 0x217;
    return 1;
end:
    return 0;
}
