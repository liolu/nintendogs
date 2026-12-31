/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x150];
    s16 unk_150;
    u8 pad_152[0x2];
} Obj;

void func_020304cc(void *arg0);
void func_0202ee68(void *arg0);
void func_02037070(void *arg0, s32 a1);

void func_ov002_02167998(Obj *arg0) {
    arg0->unk_150 = 0x219;
    func_020304cc(arg0);
    func_0202ee68(arg0);
    func_02037070(arg0, 0);
}
