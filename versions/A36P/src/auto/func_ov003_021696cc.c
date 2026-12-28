/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
    s16 unk_154;
} Obj;

void func_020264f4(void *);
void func_020255a4(void *);
void func_02023654(void *, s32, s32);
void func_0202db24(void *, s32);
void func_0203e2c0(void *, s32);

void func_ov003_021696cc(Obj *arg0) {
    arg0->unk_152 = 0x4f;
    arg0->unk_154 = 0x43;
    func_020264f4(arg0);
    func_020255a4(arg0);
    func_0202db24(arg0, 4);
    func_0203e2c0(arg0, 1);
}
