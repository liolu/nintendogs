/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
    u8 unk_12[0x22];
    u16 unk_34;
    u16 unk_36;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    u32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    u8 unk_20[0xc];
    u16 unk_2c;
    u8 unk_2e[0x2];
    s32 unk_30;
    u8 unk_34[0x4];
    u16 unk_38;
} Obj;

extern u8 *data_ov028_0215c030;

u8 *func_020038a8(void *, s32);
s32 func_02003850(void *, s32, s32);
void func_020c0840(void);

void func_ov028_0215be08(u8 *arg0, Unk1 *arg1) {
    s32 ip;
    u32 r4;
    u32 r0v;

    data_ov028_0215c030                   = func_020038a8(arg0, 0x3c);
    ((Obj *) data_ov028_0215c030)->unk_1c = 0;
    *(u8 **) data_ov028_0215c030          = (u8 *) arg1;
    ((Obj *) data_ov028_0215c030)->unk_30 = 0;
    ((Obj *) data_ov028_0215c030)->unk_14 = 0;
    ((Obj *) data_ov028_0215c030)->unk_18 = 0;
    ip                                    = (arg1->unk_34 + 0x23) & ~0x1f;
    r0v                                   = (arg1->unk_36 + 0x21) & ~0x1f;
    if (ip <= (s32) r0v) {
        ip = r0v;
    }
    ((Obj *) data_ov028_0215c030)->unk_04 = ip;
    ((Obj *) data_ov028_0215c030)->unk_08 = func_02003850(arg0, ((Obj *) data_ov028_0215c030)->unk_04, 0x20);
    r4                                   = ((arg1->unk_36 + 0xe) * arg1->unk_10 + 0x29) & ~0x1f;
    r4                                   = r4 << 1;
    r0v                                  = ((arg1->unk_34 + 0x55) & ~0x1f) << 1;
    if (r4 <= r0v) {
        r4 = r0v;
    }
    ((Obj *) data_ov028_0215c030)->unk_0c  = r4;
    ((Obj *) data_ov028_0215c030)->unk_10 = func_02003850(arg0, (s32) ((Obj *) data_ov028_0215c030)->unk_0c, 0x20);
    ((Obj *) data_ov028_0215c030)->unk_38 = 0;
    ((Obj *) data_ov028_0215c030)->unk_2c = 0;
    func_020c0840();
}
