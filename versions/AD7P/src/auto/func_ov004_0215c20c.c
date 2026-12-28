/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c2ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;
extern void func_020f3e40(void);
void func_ov004_0215c20c(void) {
    (((Obj *) data_ov004_02170240)->unk_36c4)[0x2315] = 0;
    func_020f3e40();
}
