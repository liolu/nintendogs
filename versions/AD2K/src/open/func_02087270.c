#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
extern void *data_0215a5e4;
extern void (*data_02140b08)(void);
extern u64 func_0207c164(void);
extern void func_02065d38(void);
void func_02087270(void) {
    Obj *p = (Obj *) ((u8 *) data_0215a5e4);

    *(u64 *) ((u8 *) p + 0xC4) = func_0207c164();
    if (p->unk_0a == 1) {
        func_02065d38();
    }
    data_02140b08();
}
