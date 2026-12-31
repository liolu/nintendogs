/* compiler: 1.2/base */
#include "m2c.h"

extern void func_02086178(s32 a, s32 b);
extern void func_02086144(void (*callback)(void));
extern void func_020a56f4(void);

void main(void) {
    func_02086178(0, 0);
    func_02086144(func_020a56f4);
}
