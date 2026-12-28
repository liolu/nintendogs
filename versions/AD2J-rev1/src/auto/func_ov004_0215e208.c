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

s32 func_01ffda04(s16);
void func_02027568(s32, s32 *);
void func_0202757c(s32, s32 *);
s32 func_020280f8(s32);

void func_ov004_0215e208(Unk1 *arg0) {
    s32 sp0[3];
    s32 r4;
    s32 x;

    r4 = func_01ffda04(*(s16 *) data_ov004_02163cc0);
    if (((Obj *) data_ov004_02163cc0)->unk_04 != 0) {
        func_0202757c(r4, sp0);
    } else {
        func_02027568(r4, sp0);
    }
    x            = func_020280f8(r4);
    sp0[2]       = sp0[2] + (s32) (u32) ((((s64) x * 0x4CD) + 0x800) >> 12);
    arg0->unk_20 = sp0[0] + *(s32 *) (*(u8 **) (arg0->unk_18) + 4);
    arg0->unk_24 = sp0[1] + *(s32 *) (*(u8 **) (arg0->unk_18) + 8);
    arg0->unk_28 = sp0[2] + *(s32 *) (*(u8 **) (arg0->unk_18) + 0xC);
    x            = func_020280f8(r4);
    arg0->unk_44 = (s32) (u32) ((((s64) x * 0x4CD) + 0x800) >> 12);
    arg0->unk_54 = ((Obj *) data_ov004_02163cc0)->unk_08;
}
