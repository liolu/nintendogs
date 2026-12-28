/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c2d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;
extern void func_020fe308(void);
void func_ov004_0215a374(void) {
    (((Obj *) data_ov004_0216e3e0)->unk_36c4)[0x2315] = 0;
    func_020fe308();
}
