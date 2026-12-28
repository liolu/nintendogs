/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u8 *unk_18;
    u8 unk_1c[0x4];
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 unk_2c[0x18];
    s32 unk_44;
    u8 unk_48[0xc];
    s32 unk_54;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s16 unk_08;
} Obj;

s32 func_01ffdb08(s16);
void func_020275a0(s32, s32 *);
void func_020275b4(s32, s32 *);
s32 func_02028130(s32);

void func_ov005_02162400(Unk1 *arg0) {
    s32 sp0[3];
    s32 r4;
    s32 x;

    r4 = func_01ffdb08(*(s16 *) data_ov005_02167d60);
    if (((Obj *) data_ov005_02167d60)->unk_04 != 0) {
        func_020275b4(r4, sp0);
    } else {
        func_020275a0(r4, sp0);
    }
    x            = func_02028130(r4);
    sp0[2]       = sp0[2] + (s32) (u32) ((((s64) x * 0x4CD) + 0x800) >> 12);
    arg0->unk_20 = sp0[0] + *(s32 *) (*(u8 **) (arg0->unk_18) + 4);
    arg0->unk_24 = sp0[1] + *(s32 *) (*(u8 **) (arg0->unk_18) + 8);
    arg0->unk_28 = sp0[2] + *(s32 *) (*(u8 **) (arg0->unk_18) + 0xC);
    x            = func_02028130(r4);
    arg0->unk_44 = (s32) (u32) ((((s64) x * 0x4CD) + 0x800) >> 12);
    arg0->unk_54 = ((Obj *) data_ov005_02167d60)->unk_08;
}
