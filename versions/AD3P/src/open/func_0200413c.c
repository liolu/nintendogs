#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
extern void *data_0214e698;
extern void (*data_021368fc)(void);
extern u64 func_02080e7c(void);
extern void func_0206ad04(void);
void func_0200413c(void) {
    Obj *p = (Obj *) ((u8 *) data_0214e698);

    *(u64 *) ((u8 *) p + 0xC4) = func_02080e7c();
    if (p->unk_0a == 1) {
        func_0206ad04();
    }
    data_021368fc();
}
