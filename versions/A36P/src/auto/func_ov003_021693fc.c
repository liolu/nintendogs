/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_020264f4(void *arg0);
void func_020255a4(void *arg0);
void func_0202db24(void *arg0, s32 a1);

void func_ov003_021693fc(Obj *arg0) {
    arg0->unk_152 = 0x127;
    func_020264f4(arg0);
    func_020255a4(arg0);
    func_0202db24(arg0, 0);
}
