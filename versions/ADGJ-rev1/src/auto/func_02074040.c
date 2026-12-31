/* compiler: 1.2/base */
#include "m2c.h"

typedef struct {
    u32 id : 24;
    u32 flags : 8;
} Obj;

s32 func_02073c34(u32, s32);
void *func_02073004(void);
s32 func_020739a8(u32, s32);

s32 func_02074040(s32 arg0, s32 arg1) {
    Obj *obj;

    obj = (Obj *) func_02073004();
    if (obj == NULL) {
        return 0;
    }
    if (obj->flags & 1) {
        if (func_020739a8(obj->id, arg1) == 0) {
            return 0;
        }
    } else {
        if (func_02073c34(obj->id, arg1) == 0) {
            return 0;
        }
    }
    return 1;
}
