/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
    u8 unk_48[0xc];
    s32 unk_54;
} Obj;

extern s32 func_01ffdb08(s32);
extern void func_ov005_02163d4c(s32, s32, void *);
extern void func_0202756c(s32, void *);
extern s32 func_02028130(s32);
extern s32 func_02028118(s32);
extern void func_01ff832c(s32, void *, void *, void *);
extern void func_02081aec(void *, void *, void *);
extern s32 data_ov005_02167c48[];
extern u8 *data_ov005_02167f00;

void func_ov005_02162fdc(void *arg0) {
    s32 w[0x18];
    Obj *r5 = (Obj *) ((u8 *) arg0);
    s32 r4;
    s32 r6;
    s32 x;

    r4 = func_01ffdb08(*(s16 *) data_ov005_02167f00);
    func_ov005_02163d4c(r4, 6, w);
    func_0202756c(r4, &w[9]);
    w[21]     = w[15];
    w[22]     = w[16];
    w[23 - 0] = w[17];
    x         = func_02028130(r4);
    func_01ff832c((s32) ((((s64) x << 11) + 0x800) >> 12), &w[21], w, &w[3]);
    x = func_02028130(r4);
    func_01ff832c((s32) ((((1 - (s64) x)) << 11) >> 12), &w[21], w, &w[6]);
    x    = func_02028130(r4);
    w[5] = w[5] + (s32) ((((s64) x << 11) + 0x800) >> 12);
    x    = func_02028130(r4);
    w[8] = w[8] + (s32) ((((s64) x << 11) + 0x800) >> 12);
    func_02081aec((u8 *) r5, &w[3], &w[6]);
    r6         = func_02028130(r4);
    r4         = func_02028118(r4);
    r4         = data_ov005_02167c48[r4];
    r5->unk_44 = (s32) (((s64) r4 * (s64) r6 + 0x800) >> 12);
    r5->unk_54 = ((Unk1 *) data_ov005_02167f00)->unk_08;
}
