/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x8c];
    s32 unk_8c;
    u8 unk_90[0x8];
    s32 unk_98;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Obj;

void func_ov019_0215ab74(Obj *arg0, Unk1 *arg1) {
    s32 a;
    s32 b;
    s32 c;

    if (arg0 == NULL) {
        return;
    }
    c                         = arg0->unk_a4;
    b                         = arg0->unk_98;
    a                         = arg0->unk_8c;
    arg1->unk_00 = a;
    arg1->unk_04 = b;
    arg1->unk_08 = c;
}
