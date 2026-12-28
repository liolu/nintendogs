/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_02021580(s32);
void func_02020c80(s32);

void func_ov006_02168a1c(Obj *arg0) {
    arg0->unk_152 = 139;
    func_02021580((s32) arg0);
    func_02020c80((s32) arg0);
}
