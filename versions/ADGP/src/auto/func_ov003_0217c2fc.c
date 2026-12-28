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

s32 func_02028124(void *);
void func_0202508c(void *, s32, s32, s32);
void func_02039448(void *);
void func_02037450(void *, s32);
s32 func_0203567c(void *);
void func_0202fcc0(void *);

void func_ov003_0217c2fc(void *arg0) {
    s32 t0;
    s64 v;
    u8 *g;

    t0 = func_02028124(arg0);
    v  = (s64) t0 * 0x117 + 0x800;
    func_0202508c(arg0, 0x10, 0x26, (u32) (v >> 12));
    func_02039448(arg0);
    g                                 = ((Obj *) data_021592a8)->unk_1c;
    *(Triple *) ((u8 *) arg0 + 0x278) = *(Triple *) (g + 0x30);
    *(Triple *) ((u8 *) arg0 + 0x3B4) = *(Triple *) ((u8 *) arg0 + 0x278);
    func_02037450(arg0, 0x300);
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0202fcc0(arg0);
}
