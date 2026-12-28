#include "m2c.h"
extern void *data_0214fb88;
extern void *data_0215b87c;
extern s32 data_0213bb88;
extern s32 data_0214fb84;
void func_02042228(s32 arg0);
void func_0203e980(void *arg0);
void func_020b248c(void);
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
            q = ((Unk41de0 *) data_0214fb88)->arr[i];
        }
        func_02042228(i);
        if (q != 0) {
            func_0203e980(q);
        }
    }
    func_020b248c();
    func_02043f4c();
    if (*(u16 *) data_0215b87c == 0) {
        data_0213bb88 = 0;
    }
    data_0214fb84 = 0;
    data_0214fb88 = 0;
}
/* probe */
