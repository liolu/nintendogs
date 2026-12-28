#include "m2c.h"

extern void *data_021534f0;
typedef struct {
    u8 unk_00[0x8C];
    void (*fn)(void *);
} Unk_0209509c;

extern Unk_0209509c *data_021534f4;

void func_0209509c(void) {
    void (*fn)(void *);

    if (data_021534f0 != NULL) {
        return;
    }
    fn = data_021534f4->fn;
    if (fn != NULL) {
        fn(data_021534f4);
        data_021534f4->fn = NULL;
    }
}
