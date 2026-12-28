/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

struct Blk3 {
    u32 a;
    u32 b;
    u32 c;
};

void func_0201be1c(void *, s32);
s32 func_0200f950(void *);
s32 func_020356ec(void *);
s32 func_0203548c(void *);
s32 func_0202d178(void *, s32, s32, s32);
void func_ov003_02198340(void *, s32, s32);
void func_ov003_0218c300(void *, s32, s32);

void func_ov003_0217c6bc(void *arg0) {
    u8 *p;
    s32 r4;

    func_0201be1c(arg0, -1);
    p                                      = ((Obj *) data_02159b2c)->unk_1c;
    *(struct Blk3 *) ((u8 *) arg0 + 0x3B4) = *(struct Blk3 *) (p + 0x30);
    if (func_0200f950(arg0) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    r4 = func_0203548c(arg0);
    if (func_0202d178(arg0, 0, r4, 1) != 0) {
        return;
    }
    if (r4 != 0) {
        func_ov003_02198340(arg0, r4, 0);
        return;
    }
    func_ov003_0218c300(arg0, 0, 0);
}
