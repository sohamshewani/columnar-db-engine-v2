#include "memory_manager.h"

int columnar_memory_manager_init(struct MemoryManager* manager, size_t size) {
    manager->data = malloc(size);
    if (manager->data == NULL) {
        return -1; // Memory allocation failure
    }
    manager->size = size;
    return 0;
}

int columnar_memory_manager_destroy(struct MemoryManager* manager) {
    free(manager->data);
    return 0;
}
