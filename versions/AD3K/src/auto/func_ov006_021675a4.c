/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_0208fdc4(void *, s32);
void func_0208fd44(void *, void *);
void func_0208fd88(s32, void *);
extern void func_ov006_02167578(void);

void func_ov006_021675a4(Obj *arg0) {
    func_0208fdc4(arg0, 0xFF);
    arg0->unk_28 = 0;
    func_0208fd44(arg0, (void *) func_ov006_02167578);
    func_0208fd88(((s32) data_ov006_021690c0) + 4, arg0);
}
