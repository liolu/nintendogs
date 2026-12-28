/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
    u8 unk_a1[0x5b];
    u16 unk_fc;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Triple;

void func_02025d60(void *);
void func_02037130(void *, s32);
void func_02039128(void *);
void func_0203e5ac(void *, s32, s32);
void func_ov003_02177c78(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_021774ec(Unk1 *arg0) {
    Triple *src;
    s32 var0;

    src                                      = (Triple *) (((Obj *) data_02159eb4)->unk_1c + 0x30);
    *(Triple *) ((u8 *) (u8 *) arg0 + 0x3B4) = *src;
    if (arg0->unk_a0 == 0) {
        func_0203e5ac(arg0, 0, 0);
        func_02039128(arg0);
        func_02025d60(arg0);
    }
    func_02037130(arg0, 0x300);
    if (arg0->unk_fc > 0x64) {
        var0 = 1;
    } else {
        var0 = 0;
    }
    func_ov003_02177c78(arg0, 0, 0x1FF, 1, 1, 1, 1, var0, 0x30, 3, 0, 0);
}
