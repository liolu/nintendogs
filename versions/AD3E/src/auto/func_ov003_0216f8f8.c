/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x6d];
    s16 unk_f6;
    u8 unk_f8[0x4];
    u16 unk_fc;
} Obj;

s32 func_02035264(void *, s32);
void func_0203e5ac(void *, s32, s16);
s32 func_0202df7c(void *);
void func_020eae58(s32);
void func_020eabdc(s32, s32);
void func_02028fd4(void *, s32, s32);
void func_0203e5e8(void *, s32);

void func_ov003_0216f8f8(Obj *arg0) {
    if (func_02035264(arg0, 1) != 0) {
        func_0203e5ac(arg0, 1, 0);
    }
    if (arg0->unk_fc <= 0x64) {
        return;
    }
    if (func_0202df7c(arg0) != 0) {
        func_020eae58(3);
    }
    func_020eabdc(arg0->unk_88, arg0->unk_f6);
    func_02028fd4(arg0, 0x57, 1);
    func_0203e5e8(arg0, 0xF2);
}
