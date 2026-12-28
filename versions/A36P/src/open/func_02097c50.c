#include "m2c.h"

extern void *data_0215905c;
typedef struct {
    u8 unk_00[0x8C];
    void (*fn)(void *);
} Unk_02097c50;

extern Unk_02097c50 *data_02159060;

void func_02097c50(void) {
    void (*fn)(void *);

    if (data_0215905c != NULL) {
        return;
    }
    fn = data_02159060->fn;
    if (fn != NULL) {
        fn(data_02159060);
        data_02159060->fn = NULL;
    }
}
