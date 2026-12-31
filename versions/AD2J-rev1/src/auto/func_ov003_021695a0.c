/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x150];
    s16 unk_150;
    s16 unk_152;
    u8 pad_154[0x2];
} Obj;

void func_020267a8(void *);
void func_020254f0(void *);

void func_ov003_021695a0(Obj *arg0) {
    arg0->unk_150 = 0x18;
    arg0->unk_152 = 0x2D;
    func_020267a8(arg0);
    func_020254f0(arg0);
}
