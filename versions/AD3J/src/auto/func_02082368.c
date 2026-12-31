/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    s32 state;
} Work;

extern Work *data_0214b6f4;
s32 func_02086d70(void);

s32 func_02082368(void) {
    if (func_02086d70() == 1 && data_0214b6f4->state == 0) {
        return 1;
    }
    return 0;
}
