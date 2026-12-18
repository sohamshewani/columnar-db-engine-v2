#ifndef COMPRESSION_H
#define COMPRESSION_H

// Compression structure
struct Compression {
    char* compressedData;
    size_t compressedSize;
};

// Function prototypes
int columnar_compression_compress(struct Compression* compression, void* data, size_t size);
int columnar_compression_decompress(struct Compression* compression, void* data, size_t size);

#endif // COMPRESSION_H
