#include "data_storage.h"

int columnar_data_storage_store(struct DataStorage* storage, void* data, size_t size) {
    if (storage->size < size) {
        return -1; // Buffer overflow
    }
    memcpy(storage->data, data, size);
    return 0;
}

int columnar_data_storage_retrieve(struct DataStorage* storage, void* data, size_t size) {
    if (storage->size < size) {
        return -1; // Buffer overflow
    }
    memcpy(data, storage->data, size);
    return 0;
}
