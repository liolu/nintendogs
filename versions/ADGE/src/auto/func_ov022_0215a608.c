/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x8c];
    s16 unk_8c;
    s16 unk_8e;
} Unk1;

typedef struct {
    u8 unk_00[0x3c];
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
    u8 unk_48[0x24];
    s16 unk_6c;
    s16 unk_6e;
    u8 unk_70[0x4];
    s32 unk_74;
    s32 unk_78;
    s32 unk_7c;
} Obj;

void *func_020c9990(void);
void func_020ca4b0(void *, void *);
extern void func_ov022_0215a670(void);

void *func_ov022_0215a608(void) {
    Obj *p;

    p                   = (Obj *) ((u8 *) func_020c9990());
    p->unk_6c = ((Unk1 *) data_02125168)->unk_8c;
    p->unk_6e = ((Unk1 *) data_02125168)->unk_8e;
    p->unk_74 = 0x1000;
    p->unk_78 = 0x2BC000;
    p->unk_3c = 0;
    p->unk_40 = 0x2000;
    p->unk_44 = 0;
    func_020ca4b0((u8 *) p, func_ov022_0215a670);
    p->unk_7c = 0x19000;
    return (u8 *) p;
}
