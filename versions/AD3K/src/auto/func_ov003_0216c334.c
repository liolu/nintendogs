/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    s16 unk_152;
} Obj;

void func_020215c4(void *);
void func_02020674(void *);
void func_0201e724(void *, s32, s32);
s32 func_02034d94(void *);
void func_020bcedc(s32, s32);
void func_02034d38(void *);

void func_ov003_0216c334(Obj *arg0) {
    arg0->unk_152 = 0x126;
    func_020215c4(arg0);
    func_02020674(arg0);
    func_0201e724(arg0, 0x1C, 1);
    if (func_02034d94(arg0) != 0) {
        func_020bcedc(0xA, arg0->unk_88);
        func_02034d38(arg0);
    }
}
