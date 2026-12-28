/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Obj;

void func_ov028_02158fc8(void *arg0) {
    void (*fn)(void *);

    ((Obj *) data_ov028_02159f70)->unk_30 = 1;
    fn                                    = *(void (**)(void *))(data_ov028_02159f70 + 0x18);
    if (fn != 0) {
        fn(arg0);
    }
}
