/* compiler: 1.2/base */
/* covers 0x0208d260-0x0208d2cc (size 0x6c): func_0208d2c0 is the unreachable epilogue of this function, not a function */
#include "ctx.h"

extern BOOL func_02061994(void);
extern BOOL func_020d6b74(void);
extern BOOL func_020d6b58(void);
extern void func_02061954(void);
extern void func_0207a138(s32 clear, u32 mask);

void func_0208d260(void) {
    if (func_02061994()) {
        BOOL ready = FALSE;
        for (;;) {
            if (!ready && func_020d6b74()) {
                ready = TRUE;
            }
            if (ready && func_020d6b58()) {
                func_02061954();
            }
            func_0207a138(1, 1);
        }
    }
}
