/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x28];
    u8 unk_28;
} Obj;

s32 func_0202373c(void *a);
void *func_020240d0(void *a, s32 b);
void func_02028f90(void *a, s16 b, u8 c);
void func_0203e2b8(void *a, s32 b);
s32 func_ov002_02170464(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

void func_ov002_0216c658(void *arg0) {
    Obj *temp;

    if (func_ov002_02170464(arg0, 0, 0x1ef, 0x1f0, 0x1fb, 0x1fc, 0xA) == 0) {
        return;
    }
    func_0203e2b8(arg0, 0xEF);
    temp = (Obj *) (func_020240d0(arg0, func_0202373c(arg0)));
    if (temp == NULL) {
        return;
    }
    func_02028f90(arg0, (s16) (*(u16 *) (u8 *) temp + 0xC), temp->unk_28);
}
