/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215c2b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;
extern void func_0211b588(void);
void func_ov003_02156d14(void) {
    (((Obj *) data_ov003_0216ac60)->unk_36c4)[0x2315] = 0;
    func_0211b588();
}
