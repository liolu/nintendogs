/* compiler: 1.2/base */
#include "ctx.h"

extern u32 func_020b0e80(void);
extern void func_020b0e94(u32);

void func_01ffdacc(u32 dmaNo, u32 src, u32 dst, u32 cnt) {
    u32 e   = func_020b0e80();
    vu32 *p = (vu32 *) (0x040000b0 + dmaNo * 12);

    p[0] = src;
    p[1] = dst;
    p[2] = cnt;
    (void) *(vu32 *) 0x040000b0;
    (void) *(vu32 *) 0x040000b0;
    if (dmaNo == 0) {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0x81400001;
    }
    func_020b0e94(e);
}
