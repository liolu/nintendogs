/* compiler: 1.2/base */
#include "ctx.h"

extern s32 data_02151f40;
extern u32 func_0207f4a0(void);

void *func_0207fb18(s32 id) {
    switch (id) {
        case 0:
            return (void *) 0x2196740;
        case 2:
            if (data_02151f40 == 0 || (func_0207f4a0() & 3) == 1) {
                return NULL;
            }
            return (void *) 0x2400000;
        case 3:
            return (void *) 0x1ffee20;
        case 4:
            return (void *) 0x27c0be0;
        case 5:
            return (void *) 0x27ff000;
        case 6:
            return (void *) 0x37f8000;
        default:
            return NULL;
    }
}
