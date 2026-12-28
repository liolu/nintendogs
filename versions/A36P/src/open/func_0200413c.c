#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
extern void *data_0214e778;
extern void (*data_0213695c)(void);
extern u64 func_02080858(void);
extern void func_0206a514(void);
void func_0200413c(void) {
    Obj *p = (Obj *) ((u8 *) data_0214e778);

    *(u64 *) ((u8 *) p + 0xC4) = func_02080858();
    if (p->unk_0a == 1) {
        func_0206a514();
    }
    data_0213695c();
}
