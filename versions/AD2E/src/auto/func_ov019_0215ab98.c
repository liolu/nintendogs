#include "m2c.h"

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} Triple;

void func_ov019_0215ab98(void *arg0, void *arg1) {
    if (arg0 != NULL) {
        *(Triple *) arg1 = *(Triple *) ((u8 *) arg0 + 0x80);
    }
}
