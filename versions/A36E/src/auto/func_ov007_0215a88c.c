/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

void func_ov007_02159b94(void);

void func_ov007_0215a88c(void) {
    s16 temp;

    if (data_ov007_0215bf24 == NULL) {
        return;
    }
    temp = ((Obj *) data_ov007_0215bf24)->unk_12c;
    if (temp > 0) {
        ((Obj *) data_ov007_0215bf24)->unk_12c = (s16) (temp - 1);
    }
    func_ov007_02159b94();
}
