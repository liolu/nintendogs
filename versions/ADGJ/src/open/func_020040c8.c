#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
extern void *data_021495d8;
extern void (*data_0213283c)(void);
extern u64 func_020b0bd0(void);
extern void func_0209b92c(void);
void func_020040c8(void) {
    Obj *p = (Obj *) ((u8 *) data_021495d8);

    *(u64 *) ((u8 *) p + 0xC4) = func_020b0bd0();
    if (p->unk_0a == 1) {
        func_0209b92c();
    }
    data_0213283c();
}
