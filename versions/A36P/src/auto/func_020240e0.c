/* compiler: 1.2/base */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3c];
} Elem;
typedef struct {
    u8 unk_00[0x90];
    Elem elem[20];
} Table;
typedef struct {
    u8 unk_000[0x9e8];
    Table *table;
} Dog;
extern void func_0202406c(Dog *dog, Elem *elem);

void func_020240e0(Dog *dog, s16 index) {
    Elem *elem;

    if (index < 0 || index >= 20) {
        elem = 0;
    } else {
        elem = &dog->table->elem[index];
    }
    func_0202406c(dog, elem);
}
