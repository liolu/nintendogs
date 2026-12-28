/* compiler: 1.2/base */
/* func_0206fe7c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 f;
    u32 z;
} FP2;

extern FP2 data_0214f34c;
extern FP2 data_0214f340;
extern u32 data_0214f33c;
extern s8 data_0214f334;
extern u32 data_0214f338;
extern void func_020715b4(void);
extern void func_020715a8(void);
extern void func_02063b78(void);
extern void func_020021dc(void *p);
extern void func_020021c4(void *p);
extern void func_020716ac(void);
extern void func_02072cec(void);
extern void func_02071e78(void);

void func_02071624(void) {
    if (data_0214f33c != 0) {
        return;
    }
    data_0214f33c = 1;
    func_02063b78();
    data_0214f34c.f = (u32) func_020715b4;
    data_0214f34c.z = 0;
    data_0214f340.f = (u32) func_020715a8;
    data_0214f340.z = 0;
    func_020021dc((void *) &data_0214f34c);
    func_020021c4((void *) &data_0214f340);
    func_020716ac();
    func_02072cec();
    func_02071e78();
}
