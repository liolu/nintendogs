/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
    s32 unk_110;
    u8 unk_114[0x10];
    s32 unk_124;
    s32 unk_128;
    u16 unk_12c;
} Obj;

void func_0206fa80(void);
void func_ov007_0215d6f0(void *a);
void func_ov007_0215d704(void *a);
void func_ov007_0215d718(void *a);
void func_ov007_0215d72c(void *a);
void func_ov007_0215da84(void);
void func_ov007_0215eaa8(s32 a, s32 b, s32 c);
extern void func_ov007_0215e780(void);
extern void func_ov007_0215e73c(void);
extern void func_ov007_0215e720(void);

void func_ov007_0215edec(void) {
    s32 i;

    func_0206fa80();
    for (i = 0; i < 16; i++) {
        (&data_ov007_02160c68)[i] = 0;
    }
    ((Obj *) data_ov007_02160c5c)->unk_10c = 0;
    ((Obj *) data_ov007_02160c5c)->unk_110 = 0;
    ((Obj *) data_ov007_02160c5c)->unk_124 = 0;
    ((Obj *) data_ov007_02160c5c)->unk_128 = 0;
    func_ov007_0215d718((void *) func_ov007_0215e780);
    func_ov007_0215d72c((void *) func_ov007_0215eaa8);
    func_ov007_0215d704((void *) func_ov007_0215e73c);
    func_ov007_0215d6f0((void *) func_ov007_0215e720);
    ((Obj *) data_ov007_02160c5c)->unk_12c = 0;
    func_ov007_0215da84();
}
