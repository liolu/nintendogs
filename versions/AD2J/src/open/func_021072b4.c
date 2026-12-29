#include "m2c.h"

extern void *data_02156a14;
typedef struct {
    u8 unk_00[0x8C];
    void (*fn)(void *);
} Unk_021072b4;

extern Unk_021072b4 *data_02156a18;

void func_021072b4(void) {
    void (*fn)(void *);

    if (data_02156a14 != NULL) {
        return;
    }
    fn = data_02156a18->fn;
    if (fn != NULL) {
        fn(data_02156a18);
        data_02156a18->fn = NULL;
    }
}
