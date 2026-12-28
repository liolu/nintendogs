#include "m2c.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Triple;

void func_ov019_0215cb10(void *arg0, void *arg1) {
    if (arg0 != NULL) {
        Triple t = *(Triple *) ((u8 *) arg0 + 0x68);

        *(Triple *) arg1 = t;
    }
}
