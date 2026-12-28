/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
} Obj;

void func_ov007_021581d0(void *arg0) {
    void (*fn)(void *);

    ((Obj *) data_ov007_0215bf20)->unk_3c = 1;
    fn                                    = *(void (**)(void *))(data_ov007_0215bf20 + 0x18);
    if (fn == NULL) {
        return;
    }
    fn(arg0);
}
