#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36];
    s16 unk_36;
} Obj;

s16 func_ov006_0216210c(void) {
    return ((Obj *) data_0214f464)->unk_36;
}
