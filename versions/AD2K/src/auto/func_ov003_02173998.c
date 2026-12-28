/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    u8 unk_28;
} Obj;

s32 func_0201e850(void *a);
void *func_0201f1e4(void *a, s32 b);
void func_02024360(void *a, s16 b, u8 c);
void func_020399d8(void *a, s32 b);
s32 func_ov003_02177744(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

void func_ov003_02173998(void *arg0) {
    Obj *temp;

    if (func_ov003_02177744(arg0, 0, 0x1F0, 0x1F1, 0x1FC, 0x1FD, 0xA) == 0) {
        return;
    }
    func_020399d8(arg0, 0xEF);
    temp = (Obj *) (func_0201f1e4(arg0, func_0201e850(arg0)));
    if (temp == NULL) {
        return;
    }
    func_02024360(arg0, (s16) (*(u16 *) (u8 *) temp + 0xC), temp->unk_28);
}
