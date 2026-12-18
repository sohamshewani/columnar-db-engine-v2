#ifndef COLUMNAR_H
#define COLUMNAR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

// Core data types and constants

// Memory management structure
struct MemoryManager {
    void* data;
    size_t size;
};

// Data storage structure
struct DataStorage {
    void* data;
    size_t size;
};

// Vector processor structure
struct VectorProcessor {
    int* data;
    int size;
};

// Compression structure
struct Compression {
    char* compressedData;
    size_t compressedSize;
};

// Function prototypes
void* columnar_init(void);
void columnar_destroy(void*);
int columnar_memory_manager_init(struct MemoryManager* manager, size_t size);
int columnar_memory_manager_destroy(struct MemoryManager* manager);
int columnar_data_storage_store(struct DataStorage* storage, void* data, size_t size);
int columnar_data_storage_retrieve(struct DataStorage* storage, void* data, size_t size);
int columnar_vector_processor_process(struct VectorProcessor* processor, void* data, size_t size);
int columnar_compression_compress(struct Compression* compression, void* data, size_t size);
int columnar_compression_decompress(struct Compression* compression, void* data, size_t size);

#endif // COLUMNAR_H
