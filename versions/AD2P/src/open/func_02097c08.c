#include "m2c.h"

extern void *data_02158ec0;
typedef struct {
    u8 unk_00[0x8C];
    void (*fn)(void *);
} Unk_02097c08;

extern Unk_02097c08 *data_02158ec4;

void func_02097c08(void) {
    void (*fn)(void *);

    if (data_02158ec0 != NULL) {
        return;
    }
    fn = data_02158ec4->fn;
    if (fn != NULL) {
        fn(data_02158ec4);
        data_02158ec4->fn = NULL;
    }
}
