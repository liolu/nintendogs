/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x150];
    s16 unk_150;
    s16 unk_152;
    u8 pad_154[0x2];
} Obj;

void func_0202fe14(void *);
void func_0202eec4(void *);
void func_0202cf88(void *, s32, s32);
void func_02037070(void *, s32);
void func_020475f0(void *, s32);

void func_ov002_02164120(Obj *arg0) {
    arg0->unk_150 = 0x4f;
    arg0->unk_152 = 0x43;
    func_0202fe14(arg0);
    func_0202eec4(arg0);
    func_02037070(arg0, 4);
    func_020475f0(arg0, 1);
}
