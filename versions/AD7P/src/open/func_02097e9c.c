#include "m2c.h"

extern void *data_02159740;
typedef struct {
    u8 unk_00[0x8C];
    void (*fn)(void *);
} Unk_02097e9c;

extern Unk_02097e9c *data_02159744;

void func_02097e9c(void) {
    void (*fn)(void *);

    if (data_02159740 != NULL) {
        return;
    }
    fn = data_02159744->fn;
    if (fn != NULL) {
        fn(data_02159744);
        data_02159744->fn = NULL;
    }
}
