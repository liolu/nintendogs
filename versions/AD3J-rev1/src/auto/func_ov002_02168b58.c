/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x150];
    s16 unk_150;
    u8 pad_152[0x2];
} Obj;

void func_02026b54(void *arg0);
void func_020254f0(void *arg0);
void func_0202d6f8(void *arg0, s32 a1);

void func_ov002_02168b58(Obj *arg0) {
    arg0->unk_150 = 0x219;
    func_02026b54(arg0);
    func_020254f0(arg0);
    func_0202d6f8(arg0, 0);
}
