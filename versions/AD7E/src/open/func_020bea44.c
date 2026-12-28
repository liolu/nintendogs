#include "m2c.h"

extern void *data_0215b860;
typedef struct {
    u8 unk_00[0x8C];
    void (*fn)(void *);
} Unk_020bea44;

extern Unk_020bea44 *data_0215b864;

void func_020bea44(void) {
    void (*fn)(void *);

    if (data_0215b860 != NULL) {
        return;
    }
    fn = data_0215b864->fn;
    if (fn != NULL) {
        fn(data_0215b864);
        data_0215b864->fn = NULL;
    }
}
