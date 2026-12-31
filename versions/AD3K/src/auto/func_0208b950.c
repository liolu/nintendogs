/* compiler: 1.2/base */
#include "ctx.h"

extern void func_0207ba18(void);
extern BOOL func_02068690(s32 tag, s32 proc);
extern void func_020686b8(s32 tag, void (*callback)(u32 tag, u32 data, BOOL err));
extern void func_0208b920(u32 tag, u32 data, BOOL err);
extern void func_0208af28(void);

static inline u16 OS_EnableIrq(void) {
    u16 prep             = *(vu16 *) 0x04000208;
    *(vu16 *) 0x04000208 = 1;
    return prep;
}

void func_0208b950(void) {
    func_0207ba18();
    while (!func_02068690(4, 1)) {
    }
    func_020686b8(4, func_0208b920);
    (void) OS_EnableIrq();
    func_0208af28();
}
