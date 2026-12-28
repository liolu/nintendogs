/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

s32 func_0203527c(void *);
void func_0203e4ac(void *, s32, s32);
void func_020394c4(void *);

void func_ov006_0215d108(Obj *arg0) {
    if (arg0->unk_152 == 0x209) {
        if (func_0203527c(arg0) != 0) {
            func_0203e4ac(arg0, 0, 0x28);
        }
    }
    func_020394c4(arg0);
}
