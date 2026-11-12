/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_ov007_0215e7e0;

void func_ov007_0215a43c(void *arg0) {
    void (*fn)(void *);

    *(s32 *) (data_ov007_0215e7e0 + 0x3C) = 1;
    fn                                    = *(void (**)(void *))(data_ov007_0215e7e0 + 0x18);
    if (fn == NULL) {
        return;
    }
    fn(arg0);
}
