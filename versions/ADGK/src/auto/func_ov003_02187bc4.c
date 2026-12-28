/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x93];
    s16 unk_11c;
    s16 unk_11e;
    u8 unk_120[0x36c];
    s32 unk_48c;
} Obj;

s32 func_02030840(void *, s32);
void func_02034d38(void *);
s32 func_02034d94(void *);
void func_020399d8(void *, s32);
void func_020bcedc(s32, s8);
void func_ov003_0218ef54(void *, s32);

void func_ov003_02187bc4(Obj *arg0) {
    s32 temp_r4;

    temp_r4 = func_02030840(arg0, 0x14);
    func_ov003_0218ef54(arg0, 0);
    arg0->unk_11c = 1;
    arg0->unk_11e = 0;
    if (temp_r4 == 0) {
        return;
    }
    if (func_02034d94(arg0) != 0) {
        func_020bcedc(4, arg0->unk_88);
        func_02034d38(arg0);
    }
    arg0->unk_48c = 0;
    func_020399d8(arg0, 0x3A8);
}
