/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x108];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_02070abc(void);
void func_ov027_02159234(void *);
void func_ov027_02159248(void *);
void func_ov027_021594e4(void);
extern u8 func_ov027_02158478;
extern u8 func_ov027_021586a4;

void func_ov027_02158958(void) {
    func_02070abc();
    ((Obj *) data_ov027_02159b34)->unk_108 = 0;
    ((Obj *) data_ov027_02159b34)->unk_10c = 0;
    func_ov027_02159234(&func_ov027_02158478);
    func_ov027_02159248(&func_ov027_021586a4);
    func_ov027_021594e4();
}
