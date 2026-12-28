#include "m2c.h"
extern void *data_0214fc88;
extern void *data_02159b14;
extern s32 data_0213bc88;
extern s32 data_0214fc84;
void func_02042228(s32 arg0);
void func_0203e980(void *arg0);
void func_0208b904(void);
void func_02043f4c(void);
typedef struct {
    u8 unk_00[0x54];
    void *arr[3];
} Unk41de0;
void func_02042170(void) {
    s8 i;
    void *q;

    for (i = 0; i < 3; i++) {
        if (i < 0 || i >= 3) {
            q = 0;
        } else {
            q = ((Unk41de0 *) data_0214fc88)->arr[i];
        }
        func_02042228(i);
        if (q != 0) {
            func_0203e980(q);
        }
    }
    func_0208b904();
    func_02043f4c();
    if (*(u16 *) data_02159b14 == 0) {
        data_0213bc88 = 0;
    }
    data_0214fc84 = 0;
    data_0214fc88 = 0;
}
/* probe */
