/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
    s32 unk_14;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x15c];
    s32 unk_15c;
    u8 unk_160[0x10];
    u8 *unk_170;
    u8 *unk_174;
    u8 *unk_178;
    u8 *unk_17c;
    s32 unk_180;
} Obj;

s32 func_02099780(s32);
void func_020acd54(s32, s32, s32, s32);
s32 func_020c44c4(s32);
s32 func_020c44cc(s32);

void func_ov005_0215f8b4(void) {
    s32 temp_r4;
    Unk1 *temp_r3;
    Unk2 *temp_r3_2;

    if (((Obj *) data_ov005_02160c04)->unk_180 == 0) {
        return;
    }
    func_02099780(0);
    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & 0x43) | 0x504);
    temp_r4             = func_020c44c4(((Obj *) data_ov005_02160c04)->unk_15c);
    func_020acd54(0x23, 0, func_020c44cc(((Obj *) data_ov005_02160c04)->unk_15c), temp_r4);
    temp_r3 = (Unk1 *) (((Obj *) data_ov005_02160c04)->unk_17c);
    func_020acd54(0x19, 0, (s32) ((u8 *) temp_r3 + 0xC), temp_r3->unk_08);
    temp_r3_2 = (Unk2 *) (((Obj *) data_ov005_02160c04)->unk_174);
    func_020acd54(0x15, 0, temp_r3_2->unk_14, temp_r3_2->unk_10);
    func_020acd54(0x1E, 0, *(s32 *) (((Obj *) data_ov005_02160c04)->unk_170 + 0xC), 0x1C0);
    func_020acd54(0x1F, 0, *(s32 *) (((Obj *) data_ov005_02160c04)->unk_178 + 0xC), 0x1C0);
    *(u16 *) 0x0400100A = (u16) ((*(u16 *) 0x0400100A & ~3) | 1);
    *(s32 *) 0x04001000 |= 0x1200;
    *(s32 *) 0x04001000 &= ~0xC00;
    *(u16 *) 0x04001050 = 0;
    *(s32 *) 0x04001014 = 0;
}
