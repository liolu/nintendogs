/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} T12;

s32 func_02028194(void);
void func_02024db0(void *, s32, s32, s32);
s32 func_0200f950(void *);
s32 func_020356ec(void *);
s32 func_0203548c(void *);
s32 func_0202d178(void *, s32, s32, s32);
void func_ov003_02198340(void *, s32, s32);
void func_ov003_0218c300(void *, s32, s32);

void func_ov003_0217c974(u8 *arg0) {
    s32 ret;
    s32 val;
    s32 r5;
    u8 *q;
    s64 pq;

    ret = func_02028194();
    pq  = (s64) ret * 0x102 + 0x800;
    val = (s32) (pq >> 12);
    func_02024db0(arg0, 0x1e, 0x31, -val);
    q                       = ((Obj *) data_02159b2c)->unk_1c;
    *(T12 *) (arg0 + 0x3b4) = *(T12 *) (q + 0x30);
    if (func_0200f950(arg0) != 0) {
        return;
    }
    if (func_020356ec(arg0) == 0) {
        return;
    }
    r5 = func_0203548c(arg0);
    if (func_0202d178(arg0, 0, r5, 1) != 0) {
        return;
    }
    if (r5 != 0) {
        func_ov003_02198340(arg0, r5, 0);
    } else {
        func_ov003_0218c300(arg0, 0, 0);
    }
}
