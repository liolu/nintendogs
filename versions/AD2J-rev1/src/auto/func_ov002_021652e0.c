/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x150];
    s16 unk_150;
    s16 unk_152;
    u8 pad_154[0x2];
} Obj;

void func_0202649c(void *);
void func_0202554c(void *);
void func_02023610(void *, s32, s32);
void func_0202d6f8(void *, s32);
void func_0203dc78(void *, s32);

void func_ov002_021652e0(Obj *arg0) {
    arg0->unk_150 = 0x4f;
    arg0->unk_152 = 0x43;
    func_0202649c(arg0);
    func_0202554c(arg0);
    func_0202d6f8(arg0, 4);
    func_0203dc78(arg0, 1);
}
