/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct Node Node;

typedef struct {
    u8 unk_00[0x10];
    Node *unk_10;
} List;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[8];
    u16 unk_10;
    s8 unk_12;
    u8 unk_13;
    s32 unk_14;
    s32 unk_18;
    u8 unk_1c[0x34];
    Node *unk_50[3][8][5];
    List unk_230;
} Work;

typedef struct {
    s32 unk_00[4];
    s8 unk_10;
    u8 unk_11[7];
} Info;

extern Work *data_02156a54;
extern const u8 data_02132590[];
extern Info data_021325d8[];
extern void func_020ff00c(List *list, Node *node);
extern void func_020ff048(List *list, Node *node);

void func_0211b66c(s32 arg0) {
    s32 i;
    s32 j;

    if (data_02156a54->unk_18 == arg0) {
        return;
    }
    if (data_02156a54->unk_12 != -1) {
        return;
    }
    data_02156a54->unk_18 = arg0;
    data_02156a54->unk_12 = data_021325d8[arg0].unk_10;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < data_02132590[2]; j++) {
            if (data_02156a54->unk_50[2][i][j] != NULL) {
                func_020ff00c(&data_02156a54->unk_230, data_02156a54->unk_50[2][i][j]);
            }
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < data_02132590[2]; j++) {
            if (i == data_021325d8[data_02156a54->unk_14].unk_10 && data_02156a54->unk_50[2][i][j] != NULL) {
                func_020ff048(&data_02156a54->unk_230, data_02156a54->unk_50[2][i][j]);
            }
        }
    }
    for (i = 0; i < 8; i++) {
        for (j = 0; j < data_02132590[2]; j++) {
            if (i != data_021325d8[data_02156a54->unk_14].unk_10 && data_02156a54->unk_50[2][i][j] != NULL) {
                func_020ff048(&data_02156a54->unk_230, data_02156a54->unk_50[2][i][j]);
            }
        }
    }
}
