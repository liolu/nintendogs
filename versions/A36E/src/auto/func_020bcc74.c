/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215396c;

extern u32 data_02153980;
extern u32 data_02153954;
extern u32 data_02153944;
extern u32 data_0215397c;
extern u32 data_02153924;
extern u8 data_02153908[];
extern u16 data_02153920[];
extern void func_020bd588(void);
extern void func_020bd5e4(void);

void func_020bcc74(void) {
    u32 t;

    if (data_02153980 != 1) {
        return;
    }
    if (data_02153954 == 0 || data_02153944 == 0) {
        func_020bd588();
        data_02153944 = 0;
        data_02153954 = 0;
    } else {
        u32 two          = 2;
        t                = data_0215397c;
        data_02153924    = t;
        data_02153908[0] = (u8) two;
        data_02153920[0] = 0;
        data_0215396c    = 0;
        func_020bd5e4();
    }
    data_02153980 = 0;
}
