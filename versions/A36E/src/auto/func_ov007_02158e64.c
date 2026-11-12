/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0211cc4c(void);
void func_0211d258(void *, void *);
extern void *data_ov007_0215bf20;
extern u8 func_ov007_02158bcc;

void func_ov007_02158e64(void) {
    s32 sp0;

    if (func_0211cc4c() == 0) {
        return;
    }
    *(s16 *) ((u8 *) data_ov007_0215bf20 + 0x58) = 0x384;
    func_0211d258(&func_ov007_02158bcc, &sp0);
}
