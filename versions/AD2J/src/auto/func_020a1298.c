/* compiler: 1.2/base */
/* func_0206fe7c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 f;
    u32 z;
} FP2;

extern FP2 data_021510ec;
extern FP2 data_021510e0;
extern u32 data_021510dc;
extern s8 data_021510d4;
extern u32 data_021510d8;
extern void func_020a1228(void);
extern void func_020a121c(void);
extern void func_02093790(void);
extern void func_020021dc(void *p);
extern void func_020021c4(void *p);
extern void func_020a1320(void);
extern void func_020a2960(void);
extern void func_020a1aec(void);

void func_020a1298(void) {
    if (data_021510dc != 0) {
        return;
    }
    data_021510dc = 1;
    func_02093790();
    data_021510ec.f = (u32) func_020a1228;
    data_021510ec.z = 0;
    data_021510e0.f = (u32) func_020a121c;
    data_021510e0.z = 0;
    func_020021dc((void *) &data_021510ec);
    func_020021c4((void *) &data_021510e0);
    func_020a1320();
    func_020a2960();
    func_020a1aec();
}
