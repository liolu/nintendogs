#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
extern void *data_0214ac18;
extern void (*data_0213357c)(void);
extern u64 func_02080198(void);
extern void func_02069f70(void);
void func_0200412c(void) {
    Obj *p = (Obj *) ((u8 *) data_0214ac18);

    *(u64 *) ((u8 *) p + 0xC4) = func_02080198();
    if (p->unk_0a == 1) {
        func_02069f70();
    }
    data_0213357c();
}
