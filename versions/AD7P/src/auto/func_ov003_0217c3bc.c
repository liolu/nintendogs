/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Triple;

s32 func_02028194(void *);
void func_020250fc(void *, s32, s32, s32);
void func_020394b8(void *);
void func_020374c0(void *, s32);
s32 func_020356ec(void *);
void func_0202fd30(void *);

void func_ov003_0217c3bc(void *arg0) {
    s32 t0;
    s64 v;
    u8 *g;

    t0 = func_02028194(arg0);
    v  = (s64) t0 * 0x117 + 0x800;
    func_020250fc(arg0, 0x10, 0x26, (u32) (v >> 12));
    func_020394b8(arg0);
    g                                 = ((Obj *) data_02159b2c)->unk_1c;
    *(Triple *) ((u8 *) arg0 + 0x278) = *(Triple *) (g + 0x30);
    *(Triple *) ((u8 *) arg0 + 0x3B4) = *(Triple *) ((u8 *) arg0 + 0x278);
    func_020374c0(arg0, 0x300);
    if (func_020356ec(arg0) == 0) {
        return;
    }
    func_0202fd30(arg0);
}
