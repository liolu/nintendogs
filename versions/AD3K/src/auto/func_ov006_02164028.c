/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

s32 func_0203074c(void *);
void func_0203999c(void *, s32, s32);
void func_020349b4(void *);

void func_ov006_02164028(Obj *arg0) {
    if (arg0->unk_152 == 0x209) {
        if (func_0203074c(arg0) != 0) {
            func_0203999c(arg0, 0, 0x28);
        }
    }
    func_020349b4(arg0);
}
