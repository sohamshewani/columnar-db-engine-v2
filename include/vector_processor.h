#ifndef VECTOR_PROCESSOR_H
#define VECTOR_PROCESSOR_H

// Vector processor structure
struct VectorProcessor {
    int* data;
    int size;
};

// Function prototypes
int columnar_vector_processor_process(struct VectorProcessor* processor, void* data, size_t size);

#endif // VECTOR_PROCESSOR_H
