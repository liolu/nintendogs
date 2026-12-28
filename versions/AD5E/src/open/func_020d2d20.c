#include "m2c.h"

extern void *data_02159e80;
typedef struct {
    u8 unk_00[0x8C];
    void (*fn)(void *);
} Unk_020d2d20;

extern Unk_020d2d20 *data_02159e84;

void func_020d2d20(void) {
    void (*fn)(void *);

    if (data_02159e80 != NULL) {
        return;
    }
    fn = data_02159e84->fn;
    if (fn != NULL) {
        fn(data_02159e84);
        data_02159e84->fn = NULL;
    }
}
