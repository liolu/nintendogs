#include "m2c.h"
extern void *data_0214f384;
extern void *data_02159290;
extern s32 data_0213b3e8;
extern s32 data_0214f380;
void func_020421b8(s32 arg0);
void func_0203e910(void *arg0);
void func_0208b768(void);
void func_02043edc(void);
typedef struct {
    u8 unk_00[0x54];
    void *arr[3];
} Unk41de0;
void func_02042100(void) {
    s8 i;
    void *q;

    for (i = 0; i < 3; i++) {
        if (i < 0 || i >= 3) {
            q = 0;
        } else {
            q = ((Unk41de0 *) data_0214f384)->arr[i];
        }
        func_020421b8(i);
        if (q != 0) {
            func_0203e910(q);
        }
    }
    func_0208b768();
    func_02043edc();
    if (*(u16 *) data_02159290 == 0) {
        data_0213b3e8 = 0;
    }
    data_0214f380 = 0;
    data_0214f384 = 0;
}
/* probe */
