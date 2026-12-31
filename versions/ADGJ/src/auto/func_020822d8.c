/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    s32 state;
    void *buffer;
    void *work;
    u16 size;
} Work;

extern Work *data_0214b6f4;
void func_02086ffc(s32);
void func_02086fe0(void *, s32);
void func_02086f44(void);
void func_02086ec8(void);

s32 func_020822d8(void) {
    func_02086ffc(1);
    if (data_0214b6f4->state == 0) {
        func_02086fe0(data_0214b6f4->buffer, data_0214b6f4->size);
        func_02086f44();
        data_0214b6f4->state = 2;
        return 1;
    }
    if (data_0214b6f4->state == 1) {
        func_02086ec8();
        data_0214b6f4->state = 5;
        return 1;
    }
    return 0;
}
