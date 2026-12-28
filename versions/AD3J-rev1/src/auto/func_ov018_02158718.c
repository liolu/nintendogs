#include "m2c.h"

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} Triple;

void func_ov018_02158718(void *arg0, void *arg1) {
    if (arg0 != NULL) {
        *(Triple *) arg1 = *(Triple *) ((u8 *) arg0 + 0x80);
    }
}
