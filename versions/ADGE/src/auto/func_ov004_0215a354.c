/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c2b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;
extern u8 *data_ov004_0216e3c0;
extern void func_02105824(void);
void func_ov004_0215a354(void)
{
    (((Obj *) data_ov004_0216e3c0)->unk_36c4)[0x2315] = 0;
    func_02105824();
}
