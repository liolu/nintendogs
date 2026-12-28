#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
extern void *data_0214ef9c;
extern void (*data_0213719c)(void);
extern u64 func_0208109c(void);
extern void func_0206acd8(void);
void func_020041ac(void) {
    Obj *p = (Obj *) ((u8 *) data_0214ef9c);

    *(u64 *) ((u8 *) p + 0xC4) = func_0208109c();
    if (p->unk_0a == 1) {
        func_0206acd8();
    }
    data_0213719c();
}
