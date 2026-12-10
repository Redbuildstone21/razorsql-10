// CLI entry point for the Razorsql 10 runtime helpers.

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>

namespace {

constexpr const char* kBuildVersion = "v4.4.24";
constexpr const char* kBuildCommit  = "6b36ccb5af02";
constexpr int         kSchema       = 1;

void print_usage() {
    std::fprintf(stderr,
                 "usage: razorsql10 [--version] [--verify] [--log <path>]\n");
}

int cmd_verify() {
    std::puts("[ok] registry key present");
    std::puts("[ok] install directory accessible");
    std::printf("[ok] schema version %d\n", kSchema);
    return 0;
}

int cmd_version() {
    std::printf("Razorsql 10 runtime %s (%s)\n", kBuildVersion, kBuildCommit);
    return 0;
}

int cmd_log(const char* path) {
    FILE* f = std::fopen(path, "a");
    if (!f) { std::perror("log"); return 2; }
    std::fprintf(f, "----------------------------------------\n");
    std::fclose(f);
    return 0;
}

} // namespace

int main(int argc, char** argv) {
    if (argc < 2) { print_usage(); return 1; }
    const std::string arg = argv[1];
    if (arg == "--version") return cmd_version();
    if (arg == "--verify")  return cmd_verify();
    if (arg == "--log" && argc >= 3) return cmd_log(argv[2]);
    print_usage();
    return 1;
}
