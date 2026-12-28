/* compiler: 1.2/base */
/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s16 value[18];
} Entry;
typedef struct {
    u8 unk_00[0x20];
    Entry entry[1];
} Table;
extern Table *data_0215a5a0;
extern void func_0207b994(void *, u32);

s16 func_0208562c(s32 arg0, s32 arg1) {
    func_0207b994(&data_0215a5a0->entry[arg0].value[arg1], 2);
    return data_0215a5a0->entry[arg0].value[arg1];
}
