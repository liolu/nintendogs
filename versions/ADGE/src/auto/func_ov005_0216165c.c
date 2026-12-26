/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    u8 unk_0a[0x6a];
    s32 unk_74;
    u8 unk_78[0x8];
    u16 unk_80;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    void **unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x28];
    s32 unk_54;
    u8 unk_58[0x2];
    u16 unk_5a;
} Obj;

extern void *data_ov005_02165fa0;

void func_ov005_0216165c(Obj *arg0) {
    Unk2 *temp_ip;

    temp_ip = (Unk2 *) (data_ov005_02165fa0 + 0x74);
    arg0->unk_20 =
        (s32) (((Unk1 *) data_ov005_02165fa0)->unk_74 + M2C_FIELD(*arg0->unk_18, s32 *, 4));
    arg0->unk_24 =
        (s32) (temp_ip->unk_04 + M2C_FIELD(*arg0->unk_18, s32 *, 8));
    arg0->unk_28 =
        (s32) (temp_ip->unk_08 + M2C_FIELD(*arg0->unk_18, s32 *, 0xC));
    arg0->unk_54 = (s32) ((Unk1 *) data_ov005_02165fa0)->unk_08;
    arg0->unk_5a = (u16) ((Unk1 *) data_ov005_02165fa0)->unk_80;
}
