#include "types.h"

typedef struct DestructorChain {
    struct DestructorChain* next; /* 0x0 */
    void* destructor;             /* 0x4 */
    void* object;                 /* 0x8 */
} DestructorChain;

DestructorChain* __global_destructor_chain;

void __destroy_global_chain(void) {
    DestructorChain* iter;

    while ((iter = __global_destructor_chain) != 0) {
        __global_destructor_chain = iter->next;
        ((void (*)(void*, int))iter->destructor)(iter->object, -1);
    }
}

DECL_SECT(".dtors") static void* const __destroy_global_chain_reference = __destroy_global_chain;
