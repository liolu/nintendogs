/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
    u8 unk_9e[0x176];
    u32 *unk_214;
} Obj;

s32 func_02044980(s32);
extern void *data_0215a064;

s32 func_ov005_02164960(Obj *arg0, u32 *arg1, u32 *arg2) {
    u32 *p;

    p = arg0->unk_214;
    if (func_02044980(arg0->unk_9c) != 0 && (((Unk1 *) data_0215a064)->unk_84 & 1) != 0) {
        arg1[0] = p[1];
        arg1[1] = p[2];
        arg1[2] = p[3];
        arg2[0] = p[4];
        arg2[1] = p[5];
        arg2[2] = p[6];
        return 1;
    }
    return 0;
}
