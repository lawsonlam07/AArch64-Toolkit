#include <array>
#include <cstdint>

using std::array;
using std::uint64_t;

static constexpr int num_gprs = 31;

class Cpu {
  private:
    // 31 general purpose registers
    array<uint64_t, num_gprs> gprs{};
    // special registers
    uint64_t zero_register = 0;
    uint64_t program_counter = 0;
    uint64_t stack_pointer = 0;
    // pstate flags
    bool zero_flag = false;
    bool carry_flag = false;
    bool negative_flag = false;
    bool overflow_flag = false;
};
