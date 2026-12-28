#include "m2c.h"

extern void *data_0215c668;
typedef struct {
    u8 unk_00[0x8C];
    void (*fn)(void *);
} Unk_02098da4;

extern Unk_02098da4 *data_0215c66c;

void func_02098da4(void) {
    void (*fn)(void *);

    if (data_0215c668 != NULL) {
        return;
    }
    fn = data_0215c66c->fn;
    if (fn != NULL) {
        fn(data_0215c66c);
        data_0215c66c->fn = NULL;
    }
}
