/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x150];
    s16 unk_150;
    s16 unk_152;
    u8 pad_154[0x354];
    s32 unk_4a8;
} Obj;

void func_020304cc(void *);
void func_0202ee68(void *);

void func_ov003_02167bb8(Obj *arg0) {
    arg0->unk_150 = 0;
    arg0->unk_152 = 2;
    func_020304cc(arg0);
    func_0202ee68(arg0);
    arg0->unk_4a8 = 0;
}
