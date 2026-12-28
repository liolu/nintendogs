/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x3ff];
    s32 unk_488;
} Obj;

void func_0201e660(void *);
void func_020245d4(void *);
void func_02028bf4(void *, s32);
void func_0203fd18(s8);
void func_ov003_021907c4(void *);

void func_ov003_0218e940(Obj *arg0) {
    arg0->unk_488 = 0;
    func_ov003_021907c4(arg0);
    func_0203fd18(arg0->unk_88);
    func_02028bf4(arg0, 0);
    func_020245d4(arg0);
    func_0201e660(arg0);
}
