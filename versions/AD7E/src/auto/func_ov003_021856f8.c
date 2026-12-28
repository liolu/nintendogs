/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

void func_02022bec(void *);
s32 func_0202c8ec(void *, s32);
void func_02039448(void *, s32);
void func_0203e978(void *, s32);

void func_ov003_021856f8(Obj *arg0) {
    func_02039448(arg0, 0xFE88);
    func_02022bec(arg0);
    if (func_0202c8ec(arg0, 1) != 0) {
        return;
    }
    if (arg0->unk_fc <= 0xC8) {
        return;
    }
    func_0203e978(arg0, 0x231);
}
