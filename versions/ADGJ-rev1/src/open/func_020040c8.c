#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
extern void *data_0214a798;
extern void (*data_021338dc)(void);
extern u64 func_02080f5c(void);
extern void func_0206bd14(void);
void func_020040c8(void) {
    Obj *p = (Obj *) ((u8 *) data_0214a798);

    *(u64 *) ((u8 *) p + 0xC4) = func_02080f5c();
    if (p->unk_0a == 1) {
        func_0206bd14();
    }
    data_021338dc();
}
