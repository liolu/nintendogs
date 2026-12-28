/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02012dc8(void *);
void func_0203e4e8(void *, s32);

void func_ov005_0215b8b4(Obj *arg0) {
    s32 *p;
    u32 v;

    func_02012dc8(arg0);
    if (arg0->unk_fc <= 0x3C) {
        return;
    }
    p  = (s32 *) data_0214b904;
    v  = (u32) (*p * 0x10DCD) + 1;
    *p = v;
    if ((u16) (((u32) (u16) v * 0x14) >> 16) == 0) {
        func_0203e4e8(arg0, 0x463);
    }
}
