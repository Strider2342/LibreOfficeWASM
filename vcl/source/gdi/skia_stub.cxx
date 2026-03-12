namespace SkiaZone {
    class CrashWatchdogTimingsValues {};

    void hardDisable() {}

    CrashWatchdogTimingsValues getCrashWatchdogTimingsValues() {
        return CrashWatchdogTimingsValues{};
    }

    void checkDebug(int, const CrashWatchdogTimingsValues&) {}
}

namespace SkiaHelper {
    bool isVCLSkiaEnabled() {
        return false;
    }

    bool isAlphaMaskBlendingEnabled() {
        return false;
    }

    int renderMethodToUse() {
        return 0;
    }
}
