#include "m2c.h"
extern void *data_02151e84;
extern void *data_0215ca3c;
extern s32 data_0213d6c0;
extern s32 data_02151e80;
void func_0203d288(s32 arg0);
void func_020399e0(void *arg0);
void func_0208c374(void);
void func_0203efac(void);
typedef struct {
    u8 unk_00[0x54];
    void *arr[3];
} Unk41de0;
void func_0203d1d0(void) {
    s8 i;
    void *q;

    for (i = 0; i < 3; i++) {
        if (i < 0 || i >= 3) {
            q = 0;
        } else {
            q = ((Unk41de0 *) data_02151e84)->arr[i];
        }
        func_0203d288(i);
        if (q != 0) {
            func_020399e0(q);
        }
    }
    func_0208c374();
    func_0203efac();
    if (*(u16 *) data_0215ca3c == 0) {
        data_0213d6c0 = 0;
    }
    data_02151e80 = 0;
    data_02151e84 = 0;
}
/* probe */
