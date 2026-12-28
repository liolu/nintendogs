/* compiler: 1.2/sp2p3 */
#include "ctx.h"

#include "globals.h"
typedef struct {
    void *head;
    void *tail;
} Q;
extern u8 SDK_AUTOLOAD_DTCM_START[];
extern u32 func_02080b08(void);
extern void func_02080b1c(u32 e);
extern void func_0207f554(Q *q);
static inline void clr(u32 f) {
    u32 v = *(u32 *) ((u32) SDK_AUTOLOAD_DTCM_START + 0x3ff8);
    v &= ~f;
    *(u32 *) ((u32) SDK_AUTOLOAD_DTCM_START + 0x3ff8) = v;
}
static inline u32 get(void) {
    return *(u32 *) ((u32) SDK_AUTOLOAD_DTCM_START + 0x3ff8);
}
void func_0207e9f8(s32 clear, u32 f) {
    u32 e = func_02080b08();
    if (clear) {
        clr(f);
    }
    func_02080b1c(e);
    while (!(get() & f)) {
        func_0207f554((Q *) data_027c0000);
    }
}
