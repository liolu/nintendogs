/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    u8 unk_28;
} Obj;

s32 func_02023770(void *a);
void *func_02024104(void *a, s32 b);
void func_02028fb8(void *a, s16 b, u8 c);
void func_0203e4e8(void *a, s32 b);
s32 func_ov003_021707ec(void *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

void func_ov003_0216ca40(void *arg0) {
    Obj *temp;

    if (func_ov003_021707ec(arg0, 0, 0x1F0, 0x1F1, 0x1FC, 0x1FD, 0xA) == 0) {
        return;
    }
    func_0203e4e8(arg0, 0xEF);
    temp = (Obj *) (func_02024104(arg0, func_02023770(arg0)));
    if (temp == NULL) {
        return;
    }
    func_02028fb8(arg0, (s16) (*(u16 *) (u8 *) temp + 0xC), temp->unk_28);
}
