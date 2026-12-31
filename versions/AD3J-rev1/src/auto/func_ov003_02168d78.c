/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x150];
    s16 unk_150;
    s16 unk_152;
    u8 pad_154[0x354];
    s32 unk_4a8;
} Obj;

void func_02026b54(void *);
void func_020254f0(void *);

void func_ov003_02168d78(Obj *arg0) {
    arg0->unk_150 = 0;
    arg0->unk_152 = 2;
    func_02026b54(arg0);
    func_020254f0(arg0);
    arg0->unk_4a8 = 0;
}
