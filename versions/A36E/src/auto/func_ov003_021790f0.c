/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} T3;

s32 func_0200f8d0(void *);
s32 func_0202cd40(void *, s32, s32, s32);
s32 func_0203501c(void *);
s32 func_0203527c(void *);
void func_ov003_02188350(void *, s32, s32);
void func_ov003_02194390(void *, s32, s32);

void func_ov003_021790f0(void *arg0) {
    s32 t;
    void *q;

    q                             = ((Obj *) data_021538d8)->unk_1c;
    *(T3 *) ((u8 *) arg0 + 0x3B4) = *(T3 *) ((u8 *) q + 0x30);
    if (func_0200f8d0(arg0) != 0) {
        return;
    }
    if (func_0203527c(arg0) == 0) {
        return;
    }
    t = func_0203501c(arg0);
    if (func_0202cd40(arg0, 0, t, 1) != 0) {
        return;
    }
    if (t != 0) {
        func_ov003_02194390(arg0, t, 0);
        return;
    }
    func_ov003_02188350(arg0, 0, 0);
}
