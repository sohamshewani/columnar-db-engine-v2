#ifndef MEMORY_MANAGER_H
#define MEMORY_MANAGER_H

// Memory management structure
struct MemoryManager {
    void* data;
    size_t size;
};

// Function prototypes
int columnar_memory_manager_init(struct MemoryManager* manager, size_t size);
int columnar_memory_manager_destroy(struct MemoryManager* manager);

#endif // MEMORY_MANAGER_H
