/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x150];
    s16 unk_150;
    s16 unk_152;
    u8 pad_154[0x2];
} Obj;

void func_020304a8();
void func_0202ee68(void *);

void func_ov003_02168410(Obj *arg0) {
    arg0->unk_150 = 0x113;
    arg0->unk_152 = 0x2D;
    func_020304a8(arg0);
    func_0202ee68(arg0);
}
