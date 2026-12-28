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

extern s32 func_01ffda04(s32);
extern void func_ov004_0215e7f4(s32, s32, void *);
extern void func_02030eac(s32, void *);
extern s32 func_02031a70(s32);
extern s32 func_02031a58(s32);
extern void func_01ff832c(s32, void *, void *, void *);
extern void func_020c02f8(void *, void *, void *);
extern s32 data_ov004_02162910[];
extern u8 *data_ov004_02162aa0;

void func_ov004_0215da84(void *arg0) {
    s32 w[0x18];
    Obj *r5 = (Obj *) ((u8 *) arg0);
    s32 r4;
    s32 r6;
    s32 x;

    r4 = func_01ffda04(*(s16 *) data_ov004_02162aa0);
    func_ov004_0215e7f4(r4, 6, w);
    func_02030eac(r4, &w[9]);
    w[21]     = w[15];
    w[22]     = w[16];
    w[23 - 0] = w[17];
    x         = func_02031a70(r4);
    func_01ff832c((s32) ((((s64) x << 11) + 0x800) >> 12), &w[21], w, &w[3]);
    x = func_02031a70(r4);
    func_01ff832c((s32) ((((1 - (s64) x)) << 11) >> 12), &w[21], w, &w[6]);
    x    = func_02031a70(r4);
    w[5] = w[5] + (s32) ((((s64) x << 11) + 0x800) >> 12);
    x    = func_02031a70(r4);
    w[8] = w[8] + (s32) ((((s64) x << 11) + 0x800) >> 12);
    func_020c02f8((u8 *) r5, &w[3], &w[6]);
    r6         = func_02031a70(r4);
    r4         = func_02031a58(r4);
    r4         = data_ov004_02162910[r4];
    r5->unk_44 = (s32) (((s64) r4 * (s64) r6 + 0x800) >> 12);
    r5->unk_54 = ((Unk1 *) data_ov004_02162aa0)->unk_08;
}
