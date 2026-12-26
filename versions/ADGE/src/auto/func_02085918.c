/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s16 unk_0c;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

void func_02085918(Unk1 *arg0, Unk2 *arg1, Obj *arg2) {
    arg2->unk_00 =
        (s32) (arg2->unk_00 +
               ((s32) (arg0->unk_0c *
                       ((arg0->unk_00 - arg1->unk_14) - arg1->unk_20)) >>
                0xC));
    arg2->unk_04 =
        (s32) (arg2->unk_04 +
               ((s32) (arg0->unk_0c *
                       ((arg0->unk_04 - arg1->unk_18) - arg1->unk_24)) >>
                0xC));
    arg2->unk_08 =
        (s32) (arg2->unk_08 +
               ((s32) (arg0->unk_0c *
                       ((arg0->unk_08 - arg1->unk_1c) - arg1->unk_28)) >>
                0xC));
}
