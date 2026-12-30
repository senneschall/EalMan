#pragma once

#include <string>
#include <vector>
#include <array>

#include "EalMan_DataTypes.h"

class EalData
{
public:
    // Global Diffraction Model
    EAXDiffractionModel gdfm{-6000, 0.25f, 90};

    // Default attributes
    ListenerAttributes    defListener{1.0f, 1.0f, 1.0f};
#if EAXMANVERSION == 3
    EAXListenerProperties defEnvironment{0, 7.5f, 1.0f, -1000, -100, 0, 1.49f, 0.83f, 1.0f, -2602, 0.007f, {0.0f, 0.0f, 0.0f}, 200, 0.011f, {0.0f, 0.0f, 0.0f}, 0.25f, 0.0f, 0.25f, 0.0f, -5.0f, 5000.0f, 250.0f, 0.0f, 63};
#else
    EAXListenerProperties defEnvironment{-1000, -100, 0.0f, 1.49f, 0.83f, -2602, 0.007f, 200, 0.011f, 0, 7.5f, 1.0f, -5.0f, 63};
#endif
#if EAXMANVERSION == 3
    SourceAttributes      defSource{{0, 0, 0, 0, 0, 0.0f, 0, 0.25f, 1.5f, 1.0f, 0, 1.0f, 0, 0.0f, 0.0f, 0.0f, 1.0f, 7}, 360, 360, 0, 0.0f, 0.0f, -1.0f, 1.0f, 1000000000.0f, 1, 0};
#else
    SourceAttributes      defSource{{0, 0, 0, 0, 0.0f, 0, 0.0f, 0, 0.25f, 0.5f, 0, 1.0f, 7}, 360, 360, 0, 0.0f, 0.0f, -1.0f, 1.0f, 1000000000.0f, 1, 0};
#endif
    MaterialAttributes    defObstacle{}; // Creative defaulted to 0xBAADF00D for all fields; let's keep it at zeros instead :)
    //std::array<char, 260> defFile{}; // optional file name only useful for EAGLE editor
    //std::array<char, 260> defExep{}; // optional file name only useful for EAGLE editor
    //std::array<char, 260> defCmds{}; // optional file name only useful for EAGLE editor

    // Parsed datasets
    uint32_t nrEnvironments{};
    uint32_t nrSources{};
    uint32_t nrObstacles{};
    std::vector<EAXListenerProperties> environments{};
    std::vector<SourceAttributes>      sources{};
    std::vector<MaterialAttributes>    obstacles{};

    std::vector<std::string> srcNames{};
    std::vector<std::string> obsNames{};
    std::vector<std::string> envNames{};
    std::vector<std::string> geoNames{};
    //std::vector<std::string> srcFileNames; // optional file names only useful for EAGLE editor
    //std::vector<std::string> geomFileNames; // optional file names only useful for EAGLE editor

    // GEMA Chunk info
    uint32_t gemaNrSrcIDs{};
    uint32_t gemaNrEnvIDs{};
    uint32_t gemaStartID{};
    uint32_t gemaNrInnerNodes{};
    uint32_t gemaNrOuterNodes{};
    uint32_t gemaNrDiffBox{};
    std::vector<int32_t>        gemaEnvIDs{};
    std::vector<int32_t>        gemaSrcIDs{};
    std::vector<EMPoint>        gemaSources{};
    std::vector<int32_t>        gemaDiffraction{};
    std::vector<int32_t>        gemaEnvironmentMatrix{};
    std::vector<SplitNode>      gemaBSPinnerNodes{};
    std::vector<Zone>           gemaBSPouterNodes{};
    std::vector<DiffractionBox> gemaDiffBox{};

public:
    EalData() = default;
    ~EalData() = default;
};
