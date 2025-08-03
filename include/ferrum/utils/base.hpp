

#define FERRUM_NAMESPACE_BEGIN namespace ferrum {
#define FERRUM_NAMESPACE_END }


#define FERRUM_NOT_COPYABLE(name)                   \
    name(const name&) = delete;                     \
    name& operator=(const name&) = delete;

#define FERRUM_NOT_MOVABLE(name)                     \
    name(name&&) = delete;                           \
    name& operator= (name&&) = delete;


#define FERRUM_DEFAULT_COPY(name)                     \
    name(const name&) = default;                      \
    name& operator=(const name&) = default;

#define FERRUM_DEFAULT_MOVE(name)                     \
    name(name&&) = default;                           \
    name& operator=(name&&) = default;
