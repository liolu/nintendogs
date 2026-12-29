/* compiler: 1.2/base -pragma "opt_propagation off" */
/* compiler: 1.2/base -pragma "opt_propagation off" */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb2];
    s8 unk_99;
} Obj;
typedef struct {
    s32 x, y, z;
} V;
extern s8 func_020273f0(void *arg0);
extern void func_01ff9178(void *arg0, s32 *arg1, s32 arg2);
extern void func_01ff8894(s32 *a, s32 *m, s32 *out);
void func_01ff8a30(s32 u, s32 *p) {
    Obj *g = (Obj *) (data_027c0408);
    if (g->unk_99 == 0) {
        s32 t0, t1, t2;
        t2 = p[11];
        t1 = p[10];
        t0 = p[9];
        func_01ff9178((u8 *) g, p, 2);
        p[9]  = t0;
        p[10] = t1;
        p[11] = t2;
    }
    if (func_020273f0((u8 *) g) == 2) {
        func_01ff8894(p, (s32 *) ((u8 *) g + 0x1e0), (s32 *) ((u8 *) g + 0x378));
    }
}
