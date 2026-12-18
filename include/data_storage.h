#ifndef DATA_STORAGE_H
#define DATA_STORAGE_H

// Data storage structure
struct DataStorage {
    void* data;
    size_t size;
};

// Function prototypes
int columnar_data_storage_store(struct DataStorage* storage, void* data, size_t size);
int columnar_data_storage_retrieve(struct DataStorage* storage, void* data, size_t size);

#endif // DATA_STORAGE_H
