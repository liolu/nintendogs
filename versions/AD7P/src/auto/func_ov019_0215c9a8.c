#include "m2c.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Trip;

void func_ov019_0215c9a8(void *arg0, void *arg1) {
    if (arg0 != NULL) {
        *(Trip *) arg1 = *(Trip *) ((u8 *) arg0 + 0x5C);
    }
}
