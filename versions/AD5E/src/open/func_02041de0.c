#include "m2c.h"
extern void *data_0214daa4;
extern void *data_02159e9c;
extern s32 data_02139a68;
extern s32 data_0214daa0;
void func_02041e98(s32 arg0);
void func_0203e5f0(void *arg0);
void func_020c6e68(void);
void func_02043bbc(void);
typedef struct {
    u8 unk_00[0x54];
    void *arr[3];
} Unk41de0;
void func_02041de0(void) {
    s8 i;
    void *q;

    for (i = 0; i < 3; i++) {
        if (i < 0 || i >= 3) {
            q = 0;
        } else {
            q = ((Unk41de0 *) data_0214daa4)->arr[i];
        }
        func_02041e98(i);
        if (q != 0) {
            func_0203e5f0(q);
        }
    }
    func_020c6e68();
    func_02043bbc();
    if (*(u16 *) data_02159e9c == 0) {
        data_02139a68 = 0;
    }
    data_0214daa0 = 0;
    data_0214daa4 = 0;
}
/* probe */
