/* compiler: 1.2/sp2p3 */
#include "ctx.h"
typedef struct {
    void *head;
    void *tail;
} Q;
extern Q data_027c0000;
extern u8 SDK_AUTOLOAD_DTCM_START[];
extern u32 func_02080c28(void);
extern void func_02080c3c(u32 e);
extern void func_0207f670(Q *q);
static inline void clr(u32 f) {
    u32 v = *(vu32 *) ((u32) SDK_AUTOLOAD_DTCM_START + 0x3ff8);
    v &= ~f;
    *(vu32 *) ((u32) SDK_AUTOLOAD_DTCM_START + 0x3ff8) = v;
}
static inline u32 get(void) {
    return *(vu32 *) ((u32) SDK_AUTOLOAD_DTCM_START + 0x3ff8);
}
void func_0207eb80(s32 clear, u32 f) {
    u32 e = func_02080c28();
    if (clear) {
        clr(f);
    }
    func_02080c3c(e);
    while (!(get() & f)) {
        func_0207f670(&data_027c0000);
    }
}
