template <size_t BlockSize, size_t BlockCount>
class MemoryPool {
public:
    void* allocate() {
        if (freeList == nullptr) return nullptr;   // pool exhausted
        void* block = freeList;
        freeList = *reinterpret_cast<void**>(freeList);
        return block;
    }

    void deallocate(void* block) {
        *reinterpret_cast<void**>(block) = freeList;
        freeList = block;
    }

private:
    alignas(std::max_align_t) uint8_t storage[BlockSize * BlockCount]{};
    void* freeList = initFreeList();
    void* initFreeList() { /* links storage[] into a singly linked free list */ return storage; }
};
