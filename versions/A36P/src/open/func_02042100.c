#include "m2c.h"
extern void *data_0214f464;
extern void *data_0215942c;
extern s32 data_0213b448;
extern s32 data_0214f460;
void func_020421b8(s32 arg0);
void func_0203e910(void *arg0);
void func_0208b9b0(void);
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
            q = ((Unk41de0 *) data_0214f464)->arr[i];
        }
        func_020421b8(i);
        if (q != 0) {
            func_0203e910(q);
        }
    }
    func_0208b9b0();
    func_02043edc();
    if (*(u16 *) data_0215942c == 0) {
        data_0213b448 = 0;
    }
    data_0214f460 = 0;
    data_0214f464 = 0;
}
/* probe */
