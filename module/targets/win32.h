// Windows x86 target: bin of game app 4000 build 27128702 and dedicated-server app 4020 build 27128718.
// Used by the game and the dedicated server (dedicated.dll / filesystem_stdio.dll provide the file system).
#pragma once

namespace bm
{

// ---- Generated: patch sites, file identities, engine anchors and game hooks ----
// Site ids (P4-xx, P5-xx) refer to the research project's patch log.
static const unsigned char s_engine_0[] = {0x0C};
static const unsigned char p_engine_0[] = {0x0D};
static const unsigned char s_engine_1[] = {0x0C};
static const unsigned char p_engine_1[] = {0x0D};
static const unsigned char s_engine_2[] = {0x0C};
static const unsigned char p_engine_2[] = {0x0D};
static const unsigned char s_engine_3[] = {0x0F};
static const unsigned char p_engine_3[] = {0x10};
static const unsigned char s_engine_4[] = {0x0C};
static const unsigned char p_engine_4[] = {0x0D};
static const unsigned char s_engine_5[] = {0x0C};
static const unsigned char p_engine_5[] = {0x0D};
static const unsigned char s_engine_6[] = {0x0C};
static const unsigned char p_engine_6[] = {0x0D};
static const unsigned char s_engine_7[] = {0x3C, 0x86, 0x33, 0x10};
static const unsigned char p_engine_7[] = {0x30, 0x86, 0x3A, 0x10};
static const unsigned char s_engine_8[] = {0xF0, 0xD2, 0x31, 0x10};
static const unsigned char p_engine_8[] = {0x38, 0xC8, 0x31, 0x10};
static const unsigned char s_engine_9[] = {0x3C, 0x86, 0x33, 0x10};
static const unsigned char p_engine_9[] = {0x30, 0x86, 0x3A, 0x10};
static const unsigned char s_engine_10[] = {0xF0, 0xD2, 0x31, 0x10};
static const unsigned char p_engine_10[] = {0x38, 0xC8, 0x31, 0x10};
static const unsigned char s_engine_11[] = {0x80, 0x00};
static const unsigned char p_engine_11[] = {0x00, 0x01};
static const unsigned char s_engine_12[] = {0x80, 0xC6};
static const unsigned char p_engine_12[] = {0x00, 0xC7};
static const unsigned char s_engine_13[] = {0x80, 0xC6};
static const unsigned char p_engine_13[] = {0x00, 0xC7};
static const unsigned char s_engine_14[] = {0x80, 0xC6};
static const unsigned char p_engine_14[] = {0x00, 0xC7};
static const unsigned char s_engine_15[] = {0x3C, 0x86, 0x33, 0x10};
static const unsigned char p_engine_15[] = {0x30, 0x86, 0x3A, 0x10};
static const unsigned char s_engine_16[] = {0xF0, 0xD2, 0x31, 0x10};
static const unsigned char p_engine_16[] = {0x38, 0xC8, 0x31, 0x10};
static const unsigned char s_engine_17[] = {0x0E};
static const unsigned char p_engine_17[] = {0x0F};
static const unsigned char s_engine_18[] = {0x0E};
static const unsigned char p_engine_18[] = {0x0F};
static const unsigned char s_engine_19[] = {0x0D};
static const unsigned char p_engine_19[] = {0x0E};
static const unsigned char s_engine_20[] = {0x3F};
static const unsigned char p_engine_20[] = {0x7F};
static const unsigned char s_engine_21[] = {0x0F};
static const unsigned char p_engine_21[] = {0x10};
static const unsigned char s_engine_22[] = {0x38};
static const unsigned char p_engine_22[] = {0x78};
static const unsigned char s_engine_23[] = {0x0E};
static const unsigned char p_engine_23[] = {0x0F};
static const unsigned char s_engine_24[] = {0x0F};
static const unsigned char p_engine_24[] = {0x10};
static const unsigned char s_engine_25[] = {0x0E};
static const unsigned char p_engine_25[] = {0x0F};
static const unsigned char s_engine_26[] = {0x0E};
static const unsigned char p_engine_26[] = {0x0F};
static const unsigned char s_engine_27[] = {0x1F};
static const unsigned char p_engine_27[] = {0x3F};
static const unsigned char s_engine_28[] = {0x3F};
static const unsigned char p_engine_28[] = {0x7F};
static const unsigned char s_engine_29[] = {0x11};
static const unsigned char p_engine_29[] = {0x12};
static const unsigned char s_engine_30[] = {0x14};
static const unsigned char p_engine_30[] = {0x15};
static const unsigned char s_engine_31[] = {0x11};
static const unsigned char p_engine_31[] = {0x12};
static const unsigned char s_engine_32[] = {0xEC, 0x7F};
static const unsigned char p_engine_32[] = {0xF6, 0xFF};
static const unsigned char s_engine_33[] = {0xEC, 0x7F};
static const unsigned char p_engine_33[] = {0xF6, 0xFF};
static const unsigned char s_engine_34[] = {0x13};
static const unsigned char p_engine_34[] = {0x14};
static const unsigned char s_engine_35[] = {0x11};
static const unsigned char p_engine_35[] = {0x12};
static const unsigned char s_engine_36[] = {0x0F};
static const unsigned char p_engine_36[] = {0x10};
static const unsigned char s_engine_37[] = {0x14};
static const unsigned char p_engine_37[] = {0x15};
static const unsigned char s_engine_38[] = {0x14};
static const unsigned char p_engine_38[] = {0x15};
static const unsigned char s_engine_39[] = {0x12};
static const unsigned char p_engine_39[] = {0x13};
static const unsigned char s_engine_40[] = {0x80, 0xC6};
static const unsigned char p_engine_40[] = {0x00, 0xC7};
static const unsigned char s_engine_41[] = {0x80, 0xC6};
static const unsigned char p_engine_41[] = {0x00, 0xC7};
static const unsigned char s_engine_42[] = {0x80, 0xC6};
static const unsigned char p_engine_42[] = {0x00, 0xC7};
static const unsigned char s_engine_43[] = {0x80, 0x46};
static const unsigned char p_engine_43[] = {0x00, 0x47};
static const unsigned char s_engine_44[] = {0x80, 0x46};
static const unsigned char p_engine_44[] = {0x00, 0x47};
static const unsigned char s_engine_45[] = {0x80, 0x46};
static const unsigned char p_engine_45[] = {0x00, 0x47};
// P5-06e (new in build 27128702): the multiplayer coordinate reader's integral path now masks the value with a
// constant 0x7FFF (`mov eax, 0x7FFF`) instead of deriving the mask from the P5-06a width; widen it to 0xFFFF.
static const unsigned char s_engine_46[] = {0x7F};
static const unsigned char p_engine_46[] = {0xFF};
static const unsigned char s_server_0[] = {0xC8, 0x41, 0x78, 0x10};
static const unsigned char p_server_0[] = {0x74, 0x69, 0x78, 0x10};
static const unsigned char s_server_1[] = {0xB4, 0x15, 0x7C, 0x10};
static const unsigned char p_server_1[] = {0xF1, 0x26, 0x7B, 0x10};
static const unsigned char s_server_2[] = {0x13};
static const unsigned char p_server_2[] = {0x14};
static const unsigned char s_server_3[] = {0xC8, 0x41, 0x78, 0x10};
static const unsigned char p_server_3[] = {0x74, 0x69, 0x78, 0x10};
static const unsigned char s_server_4[] = {0xB4, 0x15, 0x7C, 0x10};
static const unsigned char p_server_4[] = {0xF1, 0x26, 0x7B, 0x10};
static const unsigned char s_server_5[] = {0x11};
static const unsigned char p_server_5[] = {0x12};
static const unsigned char s_server_6[] = {0xC8, 0x41, 0x78, 0x10};
static const unsigned char p_server_6[] = {0x74, 0x69, 0x78, 0x10};
static const unsigned char s_server_7[] = {0xB4, 0x15, 0x7C, 0x10};
static const unsigned char p_server_7[] = {0xF1, 0x26, 0x7B, 0x10};
static const unsigned char s_server_8[] = {0x11};
static const unsigned char p_server_8[] = {0x12};
static const unsigned char s_server_9[] = {0xC8, 0x41, 0x78, 0x10};
static const unsigned char p_server_9[] = {0x74, 0x69, 0x78, 0x10};
static const unsigned char s_server_10[] = {0xB4, 0x15, 0x7C, 0x10};
static const unsigned char p_server_10[] = {0xF1, 0x26, 0x7B, 0x10};
static const unsigned char s_server_11[] = {0x11};
static const unsigned char p_server_11[] = {0x12};
static const unsigned char s_server_12[] = {0xC8, 0x41, 0x78, 0x10};
static const unsigned char p_server_12[] = {0x74, 0x69, 0x78, 0x10};
static const unsigned char s_server_13[] = {0xB4, 0x15, 0x7C, 0x10};
static const unsigned char p_server_13[] = {0xF1, 0x26, 0x7B, 0x10};
static const unsigned char s_server_14[] = {0x11};
static const unsigned char p_server_14[] = {0x12};
static const unsigned char s_server_15[] = {0xC8, 0x41, 0x78, 0x10};
static const unsigned char p_server_15[] = {0x74, 0x69, 0x78, 0x10};
static const unsigned char s_server_16[] = {0xB4, 0x15, 0x7C, 0x10};
static const unsigned char p_server_16[] = {0xF1, 0x26, 0x7B, 0x10};
static const unsigned char s_server_17[] = {0x11};
static const unsigned char p_server_17[] = {0x12};
static const unsigned char s_server_18[] = {0xC8, 0x41, 0x78, 0x10};
static const unsigned char p_server_18[] = {0x74, 0x69, 0x78, 0x10};
static const unsigned char s_server_19[] = {0xB4, 0x15, 0x7C, 0x10};
static const unsigned char p_server_19[] = {0xF1, 0x26, 0x7B, 0x10};
static const unsigned char s_server_20[] = {0x11};
static const unsigned char p_server_20[] = {0x12};
static const unsigned char s_server_21[] = {0x80, 0x46};
static const unsigned char p_server_21[] = {0x00, 0x47};
static const unsigned char s_client_0[] = {0x31, 0x36, 0x33, 0x38, 0x34};
static const unsigned char p_client_0[] = {0x33, 0x32, 0x37, 0x36, 0x38};
static const unsigned char s_client_1[] = {0x80, 0x46};
static const unsigned char p_client_1[] = {0x00, 0x47};
// Leaf visualization (mat_leafvis): AddLeafPortals clips each leaf to a world box of +-MAX_COORD_INTEGER; the
// compiled code holds 16384 as immediates and as loads of the shared +-16384.0f literals. Immediates are widened in
// place; loads are redirected to existing +-32768.0f literals (the shared literals themselves stay untouched).
static const unsigned char s_lv_01[] = {0xF0, 0xD2, 0x31, 0x10};
static const unsigned char p_lv_01[] = {0x38, 0xC8, 0x31, 0x10};
static const unsigned char s_lv_02[] = {0x80, 0xC6};
static const unsigned char p_lv_02[] = {0x00, 0xC7};
static const unsigned char s_lv_03[] = {0x80, 0xC6};
static const unsigned char p_lv_03[] = {0x00, 0xC7};
static const unsigned char s_lv_04[] = {0x80, 0xC6};
static const unsigned char p_lv_04[] = {0x00, 0xC7};
static const unsigned char s_lv_05[] = {0x80, 0xC6};
static const unsigned char p_lv_05[] = {0x00, 0xC7};
static const unsigned char s_lv_06[] = {0x80, 0xC6};
static const unsigned char p_lv_06[] = {0x00, 0xC7};
static const unsigned char s_lv_07[] = {0x80, 0xC6};
static const unsigned char p_lv_07[] = {0x00, 0xC7};
static const unsigned char s_lv_08[] = {0x80, 0xC6};
static const unsigned char p_lv_08[] = {0x00, 0xC7};
static const unsigned char s_lv_09[] = {0x3C, 0x86, 0x33, 0x10};
static const unsigned char p_lv_09[] = {0x30, 0x86, 0x3A, 0x10};
static const unsigned char s_lv_10[] = {0x80, 0xC6};
static const unsigned char p_lv_10[] = {0x00, 0xC7};
static const unsigned char s_lv_11[] = {0xF0, 0xD2, 0x31, 0x10};
static const unsigned char p_lv_11[] = {0x38, 0xC8, 0x31, 0x10};
static const unsigned char s_lv_12[] = {0xF0, 0xD2, 0x31, 0x10};
static const unsigned char p_lv_12[] = {0x38, 0xC8, 0x31, 0x10};
static const unsigned char s_lv_13[] = {0x80, 0xC6};
static const unsigned char p_lv_13[] = {0x00, 0xC7};
static const unsigned char s_lv_14[] = {0x3C, 0x86, 0x33, 0x10};
static const unsigned char p_lv_14[] = {0x30, 0x86, 0x3A, 0x10};
static const unsigned char s_lv_15[] = {0x80, 0xC6};
static const unsigned char p_lv_15[] = {0x00, 0xC7};
static const unsigned char s_lv_16[] = {0xF0, 0xD2, 0x31, 0x10};
static const unsigned char p_lv_16[] = {0x38, 0xC8, 0x31, 0x10};
static const unsigned char s_lv_17[] = {0x80, 0xC6};
static const unsigned char p_lv_17[] = {0x00, 0xC7};
static const unsigned char s_lv_18[] = {0x3C, 0x86, 0x33, 0x10};
static const unsigned char p_lv_18[] = {0x30, 0x86, 0x3A, 0x10};
static const unsigned char s_lv_19[] = {0x80, 0xC6};
static const unsigned char p_lv_19[] = {0x00, 0xC7};
static const ProbeSite kSites[] = {
    {"engine.dll", "P4-10a", 0x00140DD3, 1, s_engine_0, p_engine_0, 0x0},
    {"engine.dll", "P4-10b", 0x00140E4C, 1, s_engine_1, p_engine_1, 0x0},
    {"engine.dll", "P4-10c", 0x00140EC1, 1, s_engine_2, p_engine_2, 0x0},
    {"engine.dll", "P5-03", 0x0018382D, 1, s_engine_3, p_engine_3, 0x0},
    {"engine.dll", "P4-11a", 0x001DF43B, 1, s_engine_4, p_engine_4, 0x0},
    {"engine.dll", "P4-11b", 0x001DF470, 1, s_engine_5, p_engine_5, 0x0},
    {"engine.dll", "P4-11c", 0x001DF4A5, 1, s_engine_6, p_engine_6, 0x0},
    {"engine.dll", "P4-07a", 0x001E0FBF, 4, s_engine_7, p_engine_7, 0x1},
    {"engine.dll", "P4-07b", 0x001E0FD5, 4, s_engine_8, p_engine_8, 0x1},
    {"engine.dll", "P4-07c", 0x001E10B7, 4, s_engine_9, p_engine_9, 0x1},
    {"engine.dll", "P4-07d", 0x001E10D8, 4, s_engine_10, p_engine_10, 0x1},
    {"engine.dll", "P4-08", 0x001E29A6, 2, s_engine_11, p_engine_11, 0x0},
    {"engine.dll", "P4-09a", 0x001E29C6, 2, s_engine_12, p_engine_12, 0x0},
    {"engine.dll", "P4-09b", 0x001E29CD, 2, s_engine_13, p_engine_13, 0x0},
    {"engine.dll", "P4-09c", 0x001E29D4, 2, s_engine_14, p_engine_14, 0x0},
    {"engine.dll", "P4-01", 0x001F8174, 4, s_engine_15, p_engine_15, 0x1},
    {"engine.dll", "P4-02", 0x001F8187, 4, s_engine_16, p_engine_16, 0x1},
    {"engine.dll", "P5-01a", 0x002633EC, 1, s_engine_17, p_engine_17, 0x0},
    {"engine.dll", "P5-01c", 0x00263405, 1, s_engine_18, p_engine_18, 0x0},
    {"engine.dll", "P5-01b", 0x00263408, 1, s_engine_19, p_engine_19, 0x0},
    {"engine.dll", "P5-01d", 0x0026343C, 1, s_engine_20, p_engine_20, 0x0},
    {"engine.dll", "P5-06a", 0x00263672, 1, s_engine_21, p_engine_21, 0x0},
    {"engine.dll", "P5-06c", 0x0026379A, 1, s_engine_22, p_engine_22, 0x0},
    {"engine.dll", "P5-06d", 0x002637A8, 1, s_engine_23, p_engine_23, 0x0},
    {"engine.dll", "P5-06e", 0x002636CC, 1, s_engine_46, p_engine_46, 0x0},
    {"engine.dll", "P5-07a", 0x00263866, 1, s_engine_24, p_engine_24, 0x0},
    {"engine.dll", "P5-02a", 0x00264364, 1, s_engine_25, p_engine_25, 0x0},
    {"engine.dll", "P5-02b", 0x00264372, 1, s_engine_26, p_engine_26, 0x0},
    {"engine.dll", "P5-02c", 0x0026437F, 1, s_engine_27, p_engine_27, 0x0},
    {"engine.dll", "P5-02d", 0x002643BE, 1, s_engine_28, p_engine_28, 0x0},
    {"engine.dll", "P5-05a", 0x0026450B, 1, s_engine_29, p_engine_29, 0x0},
    {"engine.dll", "P5-05c", 0x0026453F, 1, s_engine_30, p_engine_30, 0x0},
    {"engine.dll", "P5-05b", 0x00264545, 1, s_engine_31, p_engine_31, 0x0},
    {"engine.dll", "P4-05", 0x003597B9, 2, s_engine_32, p_engine_32, 0x0},
    {"engine.dll", "P4-06", 0x003597C1, 2, s_engine_33, p_engine_33, 0x0},
    {"engine.dll", "P5-06b", 0x003B3672, 1, s_engine_34, p_engine_34, 0x0},
    {"engine.dll", "P5-06b", 0x003B3676, 1, s_engine_35, p_engine_35, 0x0},
    {"engine.dll", "P5-04", 0x003B3678, 1, s_engine_36, p_engine_36, 0x0},
    {"engine.dll", "P5-04", 0x003B3680, 1, s_engine_37, p_engine_37, 0x0},
    {"engine.dll", "P5-07b", 0x003B3686, 1, s_engine_38, p_engine_38, 0x0},
    {"engine.dll", "P5-07b", 0x003B368A, 1, s_engine_39, p_engine_39, 0x0},
    {"engine.dll", "P4-03", 0x00428AF2, 2, s_engine_40, p_engine_40, 0x0},
    {"engine.dll", "P4-03", 0x00428AF6, 2, s_engine_41, p_engine_41, 0x0},
    {"engine.dll", "P4-03", 0x00428AFA, 2, s_engine_42, p_engine_42, 0x0},
    {"engine.dll", "P4-04", 0x00428AFE, 2, s_engine_43, p_engine_43, 0x0},
    {"engine.dll", "P4-04", 0x00428B02, 2, s_engine_44, p_engine_44, 0x0},
    {"engine.dll", "P4-04", 0x00428B06, 2, s_engine_45, p_engine_45, 0x0},
    {"engine.dll", "LV-01", 0x000CEFD0, 4, s_lv_01, p_lv_01, 0x1},
    {"engine.dll", "LV-02", 0x000CEFEC, 2, s_lv_02, p_lv_02, 0x0},
    {"engine.dll", "LV-03", 0x000CF063, 2, s_lv_03, p_lv_03, 0x0},
    {"engine.dll", "LV-04", 0x000CF0D0, 2, s_lv_04, p_lv_04, 0x0},
    {"engine.dll", "LV-05", 0x000CF14B, 2, s_lv_05, p_lv_05, 0x0},
    {"engine.dll", "LV-06", 0x000CF1B6, 2, s_lv_06, p_lv_06, 0x0},
    {"engine.dll", "LV-07", 0x000CF22E, 2, s_lv_07, p_lv_07, 0x0},
    {"engine.dll", "LV-08", 0x000CF33E, 2, s_lv_08, p_lv_08, 0x0},
    {"engine.dll", "LV-09", 0x000CF364, 4, s_lv_09, p_lv_09, 0x1},
    {"engine.dll", "LV-10", 0x000CF37D, 2, s_lv_10, p_lv_10, 0x0},
    {"engine.dll", "LV-11", 0x000CF397, 4, s_lv_11, p_lv_11, 0x1},
    {"engine.dll", "LV-12", 0x000CF39F, 4, s_lv_12, p_lv_12, 0x1},
    {"engine.dll", "LV-13", 0x000CF3BC, 2, s_lv_13, p_lv_13, 0x0},
    {"engine.dll", "LV-14", 0x000CF3D6, 4, s_lv_14, p_lv_14, 0x1},
    {"engine.dll", "LV-15", 0x000CF3EF, 2, s_lv_15, p_lv_15, 0x0},
    {"engine.dll", "LV-16", 0x000CF403, 4, s_lv_16, p_lv_16, 0x1},
    {"engine.dll", "LV-17", 0x000CF41C, 2, s_lv_17, p_lv_17, 0x0},
    {"engine.dll", "LV-18", 0x000CF430, 4, s_lv_18, p_lv_18, 0x1},
    {"engine.dll", "LV-19", 0x000CF449, 2, s_lv_19, p_lv_19, 0x0},
    {"server.dll", "P5-09a", 0x00284F68, 4, s_server_0, p_server_0, 0x1},
    {"server.dll", "P5-09b", 0x00284F7D, 4, s_server_1, p_server_1, 0x1},
    {"server.dll", "P5-08", 0x00284F8A, 1, s_server_2, p_server_2, 0x0},
    {"server.dll", "P4-16a", 0x002B08BA, 4, s_server_3, p_server_3, 0x1},
    {"server.dll", "P4-16g", 0x002B08CF, 4, s_server_4, p_server_4, 0x1},
    {"server.dll", "P4-15a", 0x002B08D9, 1, s_server_5, p_server_5, 0x0},
    {"server.dll", "P4-16b", 0x002B08EF, 4, s_server_6, p_server_6, 0x1},
    {"server.dll", "P4-16h", 0x002B0904, 4, s_server_7, p_server_7, 0x1},
    {"server.dll", "P4-15b", 0x002B090E, 1, s_server_8, p_server_8, 0x0},
    {"server.dll", "P4-16c", 0x002B0924, 4, s_server_9, p_server_9, 0x1},
    {"server.dll", "P4-16i", 0x002B0939, 4, s_server_10, p_server_10, 0x1},
    {"server.dll", "P4-15c", 0x002B0943, 1, s_server_11, p_server_11, 0x0},
    {"server.dll", "P4-16d", 0x002B0959, 4, s_server_12, p_server_12, 0x1},
    {"server.dll", "P4-16j", 0x002B096E, 4, s_server_13, p_server_13, 0x1},
    {"server.dll", "P4-15d", 0x002B0978, 1, s_server_14, p_server_14, 0x0},
    {"server.dll", "P4-16e", 0x002B098E, 4, s_server_15, p_server_15, 0x1},
    {"server.dll", "P4-16k", 0x002B09A3, 4, s_server_16, p_server_16, 0x1},
    {"server.dll", "P4-15e", 0x002B09AD, 1, s_server_17, p_server_17, 0x0},
    {"server.dll", "P4-16f", 0x002B09CE, 4, s_server_18, p_server_18, 0x1},
    {"server.dll", "P4-16l", 0x002B09D8, 4, s_server_19, p_server_19, 0x1},
    {"server.dll", "P4-15f", 0x002B09E2, 1, s_server_20, p_server_20, 0x0},
    {"server.dll", "P4-13", 0x009A183E, 2, s_server_21, p_server_21, 0x0},
    {"client.dll", "P4-12", 0x005CCDC4, 5, s_client_0, p_client_0, 0x0},
    {"client.dll", "P4-14", 0x006CA016, 2, s_client_1, p_client_1, 0x0},
};
static const ProbeFile kFiles[] = {
    {"engine.dll", "F45CAED8A94CAC8691AB7BCB9AA4E167B8E98AFF45399262189CCF230F3BAD5D", "B850E70D79157CCFABEA290394713C2BE8A291285CC46C7C4433F80B4BE4FECC", 0x10000000ull},
    {"server.dll", "934DDE253BFB3CC16349EBD43050EA78AB9567018195F462F56CF544ACFEF00F", "62FB5FB0E4FB35C7E4E883B2EEFF152426FB0234B9CE2A9EC17121BDCC63F9D8", 0x10000000ull},
    {"client.dll", "8F1DBA7A3037C47BD88F607D2C9F8B6F88E0D872ECFDC92284912E80E1FDD888", "332C71F80A29B963D0F99850FD8922F52996FA9A45942CD138B4E6B119567933", 0x10000000ull},
};
static const unsigned char a_crcfunc[] = {0x55, 0x8B, 0xEC, 0x83, 0xEC, 0x2C, 0x8D, 0x45, 0xFC, 0x50, 0xE8, 0x21, 0x6F, 0x0D, 0x00, 0xA1};
static const unsigned char a_getter[] = {0xA1, 0x40, 0xDA, 0x74, 0x10, 0xC3};
static const unsigned char a_store[] = {0xE8, 0xFC, 0xF7, 0xFF, 0xFF, 0xA3, 0x40, 0xDA, 0x74, 0x10};
static const unsigned char a_hs_name[] = {0x68, 0x00, 0x01, 0x00, 0x00, 0xFF, 0x75, 0x08, 0x68, 0x30, 0x17, 0x75, 0x10, 0xE8, 0xEF, 0xC8, 0x0A, 0x00};
static const unsigned char a_hs_state[] = {0x83, 0xC4, 0x18, 0xC7, 0x05, 0x14, 0x17, 0x75, 0x10, 0x03, 0x00, 0x00, 0x00, 0x5D, 0xC3};
// Anchors: unchanged engine code (SendTable CRC; host-state map name), verified before use.
static const ProbeSite kAnchors[] = {
    {"engine.dll", "crcfunc", 0x0018BE10, 16, a_crcfunc, a_crcfunc, 0x0},
    {"engine.dll", "getter", 0x0018C550, 6, a_getter, a_getter, 0x2},
    {"engine.dll", "store", 0x0018C60F, 10, a_store, a_store, 0x40},
    {"engine.dll", "hs_name", 0x001AD1AF, 18, a_hs_name, a_hs_name, 0x200},
    {"engine.dll", "hs_state", 0x001AD1D3, 15, a_hs_state, a_hs_state, 0x20},
};
static const unsigned kCrcFuncRva = 0x0018BE10;
static const unsigned kCrcGlobalRva = 0x0074DA40;
static const unsigned kHostStateRva = 0x00751710;
static const unsigned char a_spawn[] = {0x55, 0x8B, 0xEC, 0x81, 0xEC, 0x28, 0x03, 0x00, 0x00};
static const unsigned char a_clnew[] = {0x55, 0x8B, 0xEC, 0x81, 0xEC, 0xD0, 0x00, 0x00, 0x00};
// Client-module hook prologues (replaced by a jump once hooked; not part of kAnchors).
static const ProbeSite kHooks[] = {
    {"engine.dll", "spawn", 0x0014B490, 9, a_spawn, a_spawn, 0x0},
    {"engine.dll", "clnew", 0x000BCC30, 9, a_clnew, a_clnew, 0x0},
};
static const unsigned kClStateOff = 0x130;
static const unsigned kClLevelOff = 0x1B0;

// ---- Lua enum function hooks (server.dll, client.dll; lua_enums_win.h) ----
// The function that fills a Lua state's global table with the Source enums (found through the "MAX_EDICT_BITS"
// string; GMod's LuaGameEnums::InitLibraries). Hooked at its entry so MIN_COORD_FLOAT / MAX_COORD_FLOAT can be set
// after GMod's own values, before any addon code runs. Prologues are verified before use.
//   signature stdcall (ILuaBase* lua), `ret 4`; lua->vtable[kLuaGlobalSlot]() (thiscall) returns the global-table
//   object g; g->vtable[kLuaSetDoubleSlot](name, double) (thiscall) is SetMemberDouble.
static const unsigned char a_enums[] = {0x55, 0x8B, 0xEC, 0x53, 0x56, 0x57};
static const ProbeSite kEnumHooks[] = {
    {"server.dll", "enums", 0x000D3580, 6, a_enums, a_enums, 0x0},
    {"client.dll", "enums", 0x0009A620, 6, a_enums, a_enums, 0x0},
};
static const unsigned kLuaGlobalSlot = 0xE8;
static const unsigned kLuaSetDoubleSlot = 0xD4;

// ---- SendProp / SendTable field offsets in server.dll ----
// Re-derived from the binaries (research PATCH_LOG, SendProp layout). kPropVarName follows the public SDK member
// order and is cross-checked by FindSendTable's stride search; kPropFlags only bounds that search.
const size_t kPropBits = 0x0C, kPropLow = 0x10, kPropHigh = 0x14, kPropVarName = 0x30, kPropHLMul = 0x34,
             kPropFlags = 0x38;
const size_t kTblCount = 0x04, kTblName = 0x08;

// ---- Engine file system providers (map size check) ----
const FsProvider kFsProviders[] = {
    {"dedicated.dll", "815DAA14559A96429E54682F9AAB56BCA347CD73B9E6CFDED98C7C184B51845A", 0x00120330, 0x000F14E4,
     {0x0001A040, 0x0001D600, 0x00018E30, 0x00010A30, 0x0001BF20}},
    {"filesystem_stdio.dll", "5314F77F00851A41D6175AF0BF830527BAFAF0D0378B045E4A6F371A1F4E20A5", 0, 0x00093C64,
     {0x00019770, 0x0001CE90, 0x000183F0, 0x0000FF60, 0x0001B650}},
};

// ---- r_mapextents ConVar in client.dll (game only) ----
// Located from its registration code (0x1005B2B0) and the ConVar constructor's field stores.
const MapExtentsVar kMapExtents = {0x007F01D8, 0x005CCDCC, 0x005CCDC4, 0x0C, 0x1C, 0x20, 0x24, 0x28, 0x2C, 0x30};

}  // namespace bm
