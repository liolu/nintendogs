/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x150];
    s16 unk_150;
    s16 unk_152;
    u8 pad_154[0x2];
} Obj;

void func_02030120(void *);
void func_0202ee68(void *);

void func_ov003_021683e0(Obj *arg0) {
    arg0->unk_150 = 0x18;
    arg0->unk_152 = 0x2D;
    func_02030120(arg0);
    func_0202ee68(arg0);
}
