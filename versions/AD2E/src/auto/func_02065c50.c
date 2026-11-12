/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02080c28(void);
void func_02080c3c(s32);
void func_0207f5fc(void *);
void func_0207f5c8(void *);

void func_02065c50(u8 *arg0) {
    void (*r6)(s32);
    s32 r5;
    s32 r4;

    r6                     = *(void (**)(s32))(arg0 + 0x28);
    r5                     = *(s32 *) (arg0 + 0x2C);
    r4                     = func_02080c28();
    *(u32 *) (arg0 + 0x34) = *(u32 *) (arg0 + 0x34) & ~0xCu;
    func_0207f5fc(arg0 + 0xD4);
    if (*(u32 *) (arg0 + 0x34) & 0x10) {
        func_0207f5c8(arg0 + 0x3C);
    }
    func_02080c3c(r4);
    if (r6 == NULL) {
        return;
    }
    r6(r5);
}
