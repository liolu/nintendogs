/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xa8];
    s32 unk_a8;
} Obj;

void func_020eb70c(void);

void func_020ea064(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = ((Obj *) data_021554e8)->unk_a8;
    if ((temp_r0 != 0) && (temp_r0 != 4) && (temp_r0 != 0xE)) {
        return;
    }
    temp_r0_2 = *((s32 *) data_0215563c);
    if ((temp_r0_2 != 5) && (temp_r0_2 != 6)) {
        return;
    }
    func_020eb70c();
}
