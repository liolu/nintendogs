#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa];
    u16 unk_0a;
} Obj;
extern void *data_0214cdb8;
extern void (*data_02134f7c)(void);
extern u64 func_02080978(void);
extern void func_0206a91c(void);
void func_0200412c(void) {
    Obj *p = (Obj *) ((u8 *) data_0214cdb8);

    *(u64 *) ((u8 *) p + 0xC4) = func_02080978();
    if (p->unk_0a == 1) {
        func_0206a91c();
    }
    data_02134f7c();
}
