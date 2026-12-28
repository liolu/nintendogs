#include "m2c.h"

extern void *data_02154c6c;
typedef struct {
    u8 unk_00[0x8C];
    void (*fn)(void *);
} Unk_020cd48c;

extern Unk_020cd48c *data_02154c70;

void func_020cd48c(void) {
    void (*fn)(void *);

    if (data_02154c6c != NULL) {
        return;
    }
    fn = data_02154c70->fn;
    if (fn != NULL) {
        fn(data_02154c70);
        data_02154c70->fn = NULL;
    }
}
