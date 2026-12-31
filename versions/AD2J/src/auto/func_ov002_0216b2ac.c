/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x28];
    u8 unk_28;
} Obj;

s32 func_0202d0b4(void *a);
void *func_0202da48(void *a, s32 b);
void func_02032908(void *a, s16 b, u8 c);
void func_02047c30(void *a, s32 b);
s32 func_ov002_0216f2a4(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

void func_ov002_0216b2ac(void *arg0) {
    Obj *temp;

    if (func_ov002_0216f2a4(arg0, 0, 0x1f3, 0x1f4, 0x1ff, 0x200, 0xA) == 0) {
        return;
    }
    func_02047c30(arg0, 0xF2);
    temp = (Obj *) (func_0202da48(arg0, func_0202d0b4(arg0)));
    if (temp == NULL) {
        return;
    }
    func_02032908(arg0, (s16) (*(u16 *) (u8 *) temp + 0xC), temp->unk_28);
}
