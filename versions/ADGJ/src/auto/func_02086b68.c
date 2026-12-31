/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 state;
    u8 pad_08[0xf8];
    u8 data[9];
    u8 pad_109;
    u16 id;
} Work;

extern Work *data_0214d160;
s32 func_02084334(void);
void func_02086414(void *);
int func_020a0d58(u16 id, const void *data, s32 size, void (*callback)(void *));

s32 func_02086b68(s32 kind) {
    s32 i;

    if (func_02084334() == 0) {
        return 0;
    }
    for (i = 0; i < 9; i++) {
        data_0214d160->data[i] = 0;
    }
    switch (kind) {
        case 1:
            data_0214d160->data[0] = 1;
            break;
        case 2:
            data_0214d160->data[0] = 2;
            break;
    }
    if (func_020a0d58(data_0214d160->id, data_0214d160->data, 9, func_02086414) != 0) {
        return 1;
    }
    data_0214d160->state = 2;
    return 0;
}
