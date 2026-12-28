/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x3ff];
    s32 unk_488;
} Obj;

void func_02023580(void *);
void func_02029248(void *);
void func_0202d804(void *, s32);
void func_02044928(s8);
void func_ov003_0218b960(void *);

void func_ov003_02189adc(Obj *arg0) {
    arg0->unk_488 = 0;
    func_ov003_0218b960(arg0);
    func_02044928(arg0->unk_88);
    func_0202d804(arg0, 0);
    func_02029248(arg0);
    func_02023580(arg0);
}
