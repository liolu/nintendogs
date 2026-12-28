/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 *unk_2c;
} Obj;

void func_ov005_0215fa98(void *);
void func_ov005_0215f80c(void *);

void func_ov005_0215f7e0(Obj *arg0) {
    s32 *cnt = arg0->unk_2c;

    *cnt += 1;
    func_ov005_0215fa98(arg0);
    func_ov005_0215f80c(arg0);
}
