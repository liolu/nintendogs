/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df440 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_020bd5e4(void);

void func_020bcd88(void) {
    u32 v;
    u32 one;
    v             = data_0215397c;
    one           = 1;
    data_02153924 = v;
    data_02153944 = one;
    data_02153908 = 2;
    data_02153920 = 0;
    func_020bd5e4();
    data_0215396c = 0;
    data_02153954 = one;
}
