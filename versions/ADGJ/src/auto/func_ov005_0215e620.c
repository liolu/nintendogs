/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 *unk_2c;
} Obj;

void func_ov005_0215e8d8(void *);
void func_ov005_0215e64c(void *);

void func_ov005_0215e620(Obj *arg0) {
    s32 *cnt = arg0->unk_2c;

    *cnt += 1;
    func_ov005_0215e8d8(arg0);
    func_ov005_0215e64c(arg0);
}
