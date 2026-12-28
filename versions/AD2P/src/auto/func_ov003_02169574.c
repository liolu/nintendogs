/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

void func_020264f4(void *);
void func_020255a4(void *);
void func_0202db24(void *, s32);
void func_0203e2c0(void *, s32);

void func_ov003_02169574(Obj *arg0) {
    arg0->unk_152 = 0x1E9;
    func_020264f4(arg0);
    func_020255a4(arg0);
    func_0202db24(arg0, 3);
    func_0203e2c0(arg0, 1);
}
