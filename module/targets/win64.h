// Windows x64 target: bin/win64 of game app 4000 build 27128702 and dedicated-server app 4020 build 27128718.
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
static const unsigned char s_engine_7[] = {0x63, 0xE8, 0x1A, 0x00};
static const unsigned char p_engine_7[] = {0x70, 0xC9, 0x24, 0x00};
static const unsigned char s_engine_8[] = {0x8D, 0x43, 0x18, 0x00};
static const unsigned char p_engine_8[] = {0x15, 0x37, 0x18, 0x00};
static const unsigned char s_engine_9[] = {0x25, 0xE6, 0x1A, 0x00};
static const unsigned char p_engine_9[] = {0x32, 0xC7, 0x24, 0x00};
static const unsigned char s_engine_10[] = {0x5B, 0x41, 0x18, 0x00};
static const unsigned char p_engine_10[] = {0xE3, 0x34, 0x18, 0x00};
static const unsigned char s_engine_11[] = {0xAC, 0xE5, 0x1A, 0x00};
static const unsigned char p_engine_11[] = {0xB9, 0xC6, 0x24, 0x00};
static const unsigned char s_engine_12[] = {0xE2, 0x40, 0x18, 0x00};
static const unsigned char p_engine_12[] = {0x6A, 0x34, 0x18, 0x00};
static const unsigned char s_engine_13[] = {0x34, 0xE5, 0x1A, 0x00};
static const unsigned char p_engine_13[] = {0x41, 0xC6, 0x24, 0x00};
static const unsigned char s_engine_14[] = {0x36, 0x40, 0x18, 0x00};
static const unsigned char p_engine_14[] = {0xBE, 0x33, 0x18, 0x00};
static const unsigned char s_engine_15[] = {0x80, 0x00};
static const unsigned char p_engine_15[] = {0x00, 0x01};
static const unsigned char s_engine_16[] = {0x80, 0xC6};
static const unsigned char p_engine_16[] = {0x00, 0xC7};
static const unsigned char s_engine_17[] = {0x80, 0xC6};
static const unsigned char p_engine_17[] = {0x00, 0xC7};
static const unsigned char s_engine_18[] = {0x80, 0xC6};
static const unsigned char p_engine_18[] = {0x00, 0xC7};
static const unsigned char s_engine_19[] = {0x02, 0x1D, 0x19, 0x00};
static const unsigned char p_engine_19[] = {0x0F, 0xFE, 0x22, 0x00};
static const unsigned char s_engine_20[] = {0x3E, 0x78, 0x16, 0x00};
static const unsigned char p_engine_20[] = {0xC6, 0x6B, 0x16, 0x00};
static const unsigned char s_engine_21[] = {0x0E};
static const unsigned char p_engine_21[] = {0x0F};
static const unsigned char s_engine_22[] = {0x0D};
static const unsigned char p_engine_22[] = {0x0E};
static const unsigned char s_engine_23[] = {0x0E};
static const unsigned char p_engine_23[] = {0x0F};
static const unsigned char s_engine_24[] = {0x1B, 0x6A, 0xB0, 0x00};
static const unsigned char p_engine_24[] = {0x1F, 0x6A, 0xB0, 0x00};
static const unsigned char s_engine_25[] = {0x0F};
static const unsigned char p_engine_25[] = {0x10};
static const unsigned char s_engine_26[] = {0x38};
static const unsigned char p_engine_26[] = {0x78};
static const unsigned char s_engine_27[] = {0x0E};
static const unsigned char p_engine_27[] = {0x0F};
static const unsigned char s_engine_28[] = {0x0F};
static const unsigned char p_engine_28[] = {0x10};
static const unsigned char s_engine_29[] = {0x0E};
static const unsigned char p_engine_29[] = {0x0F};
static const unsigned char s_engine_30[] = {0x0E};
static const unsigned char p_engine_30[] = {0x0F};
static const unsigned char s_engine_31[] = {0x1F};
static const unsigned char p_engine_31[] = {0x3F};
static const unsigned char s_engine_32[] = {0x3F};
static const unsigned char p_engine_32[] = {0x7F};
static const unsigned char s_engine_33[] = {0x11};
static const unsigned char p_engine_33[] = {0x12};
static const unsigned char s_engine_34[] = {0x11};
static const unsigned char p_engine_34[] = {0x12};
static const unsigned char s_engine_35[] = {0x14};
static const unsigned char p_engine_35[] = {0x15};
static const unsigned char s_engine_36[] = {0xEC, 0x7F};
static const unsigned char p_engine_36[] = {0xF6, 0xFF};
static const unsigned char s_engine_37[] = {0xEC, 0x7F};
static const unsigned char p_engine_37[] = {0xF6, 0xFF};
static const unsigned char s_engine_38[] = {0x13};
static const unsigned char p_engine_38[] = {0x14};
static const unsigned char s_engine_39[] = {0x11};
static const unsigned char p_engine_39[] = {0x12};
static const unsigned char s_engine_40[] = {0x0F};
static const unsigned char p_engine_40[] = {0x10};
static const unsigned char s_engine_41[] = {0x14};
static const unsigned char p_engine_41[] = {0x15};
static const unsigned char s_engine_42[] = {0x14};
static const unsigned char p_engine_42[] = {0x15};
static const unsigned char s_engine_43[] = {0x12};
static const unsigned char p_engine_43[] = {0x13};
static const unsigned char s_engine_44[] = {0x80, 0xC6};
static const unsigned char p_engine_44[] = {0x00, 0xC7};
static const unsigned char s_engine_45[] = {0x80, 0xC6};
static const unsigned char p_engine_45[] = {0x00, 0xC7};
static const unsigned char s_engine_46[] = {0x80, 0xC6};
static const unsigned char p_engine_46[] = {0x00, 0xC7};
static const unsigned char s_engine_47[] = {0x80, 0x46};
static const unsigned char p_engine_47[] = {0x00, 0x47};
static const unsigned char s_engine_48[] = {0x80, 0x46};
static const unsigned char p_engine_48[] = {0x00, 0x47};
static const unsigned char s_engine_49[] = {0x80, 0x46};
static const unsigned char p_engine_49[] = {0x00, 0x47};
static const unsigned char s_server_0[] = {0x93, 0x05, 0x5F, 0x00};
static const unsigned char p_server_0[] = {0x6F, 0x5A, 0x5D, 0x00};
static const unsigned char s_server_1[] = {0x7F, 0xF0, 0x61, 0x00};
static const unsigned char p_server_1[] = {0x74, 0xBF, 0x60, 0x00};
static const unsigned char s_server_2[] = {0x13};
static const unsigned char p_server_2[] = {0x14};
static const unsigned char s_server_3[] = {0x1D, 0xD2, 0x5B, 0x00};
static const unsigned char p_server_3[] = {0xF9, 0x26, 0x5A, 0x00};
static const unsigned char s_server_4[] = {0x02, 0xBD, 0x5E, 0x00};
static const unsigned char p_server_4[] = {0xF7, 0x8B, 0x5D, 0x00};
static const unsigned char s_server_5[] = {0x11};
static const unsigned char p_server_5[] = {0x12};
static const unsigned char s_server_6[] = {0x11};
static const unsigned char p_server_6[] = {0x12};
static const unsigned char s_server_7[] = {0x11};
static const unsigned char p_server_7[] = {0x12};
static const unsigned char s_server_8[] = {0x11};
static const unsigned char p_server_8[] = {0x12};
static const unsigned char s_server_9[] = {0x11};
static const unsigned char p_server_9[] = {0x12};
static const unsigned char s_server_10[] = {0x11};
static const unsigned char p_server_10[] = {0x12};
static const unsigned char s_server_11[] = {0x80, 0x46};
static const unsigned char p_server_11[] = {0x00, 0x47};
static const unsigned char s_client_0[] = {0x31, 0x36, 0x33, 0x38, 0x34};
static const unsigned char p_client_0[] = {0x33, 0x32, 0x37, 0x36, 0x38};
static const unsigned char s_client_1[] = {0x80, 0x46};
static const unsigned char p_client_1[] = {0x00, 0x47};
// Leaf visualization (mat_leafvis): AddLeafPortals clips each leaf to a world box of +-MAX_COORD_INTEGER; the
// compiled code holds 16384 as immediates and as loads of the shared +-16384.0f literals. Immediates are widened in
// place; loads are redirected to existing +-32768.0f literals (the shared literals themselves stay untouched).
static const unsigned char s_lv_01[] = {0x02, 0x90, 0x2D, 0x00};
static const unsigned char p_lv_01[] = {0x8A, 0x83, 0x2D, 0x00};
static const unsigned char s_lv_02[] = {0x80, 0xC6};
static const unsigned char p_lv_02[] = {0x00, 0xC7};
static const unsigned char s_lv_03[] = {0x80, 0xC6};
static const unsigned char p_lv_03[] = {0x00, 0xC7};
static const unsigned char s_lv_04[] = {0x80, 0xC6};
static const unsigned char p_lv_04[] = {0x00, 0xC7};
static const unsigned char s_lv_05[] = {0x4B, 0x32, 0x30, 0x00};
static const unsigned char p_lv_05[] = {0x58, 0x13, 0x3A, 0x00};
static const unsigned char s_lv_06[] = {0x80, 0xC6};
static const unsigned char p_lv_06[] = {0x00, 0xC7};
static const unsigned char s_lv_07[] = {0x80, 0xC6};
static const unsigned char p_lv_07[] = {0x00, 0xC7};
static const unsigned char s_lv_08[] = {0x80, 0xC6};
static const unsigned char p_lv_08[] = {0x00, 0xC7};
static const unsigned char s_lv_09[] = {0x80, 0xC6};
static const unsigned char p_lv_09[] = {0x00, 0xC7};
static const unsigned char s_lv_10[] = {0x37, 0x2F, 0x30, 0x00};
static const unsigned char p_lv_10[] = {0x44, 0x10, 0x3A, 0x00};
static const unsigned char s_lv_11[] = {0x80, 0xC6};
static const unsigned char p_lv_11[] = {0x00, 0xC7};
static const unsigned char s_lv_12[] = {0x80, 0xC6};
static const unsigned char p_lv_12[] = {0x00, 0xC7};
static const unsigned char s_lv_13[] = {0x80, 0xC6};
static const unsigned char p_lv_13[] = {0x00, 0xC7};
static const unsigned char s_lv_14[] = {0x80, 0xC6};
static const unsigned char p_lv_14[] = {0x00, 0xC7};
static const unsigned char s_lv_15[] = {0x6C, 0x2C, 0x30, 0x00};
static const unsigned char p_lv_15[] = {0x79, 0x0D, 0x3A, 0x00};
static const unsigned char s_lv_16[] = {0x80, 0xC6};
static const unsigned char p_lv_16[] = {0x00, 0xC7};
static const ProbeSite kSites[] = {
    {"engine.dll", "P4-10a", 0x0015B154, 1, s_engine_0, p_engine_0, 0x0},
    {"engine.dll", "P4-10b", 0x0015B1DF, 1, s_engine_1, p_engine_1, 0x0},
    {"engine.dll", "P4-10c", 0x0015B26A, 1, s_engine_2, p_engine_2, 0x0},
    {"engine.dll", "P5-03", 0x001AA149, 1, s_engine_3, p_engine_3, 0x0},
    {"engine.dll", "P4-11a", 0x00219B17, 1, s_engine_4, p_engine_4, 0x0},
    {"engine.dll", "P4-11b", 0x00219B5C, 1, s_engine_5, p_engine_5, 0x0},
    {"engine.dll", "P4-11c", 0x00219B9F, 1, s_engine_6, p_engine_6, 0x0},
    {"engine.dll", "P4-07a", 0x0021B33D, 4, s_engine_7, p_engine_7, 0x0},
    {"engine.dll", "P4-07b", 0x0021B357, 4, s_engine_8, p_engine_8, 0x0},
    {"engine.dll", "P4-07c", 0x0021B57B, 4, s_engine_9, p_engine_9, 0x0},
    {"engine.dll", "P4-07d", 0x0021B589, 4, s_engine_10, p_engine_10, 0x0},
    {"engine.dll", "P4-07e", 0x0021B5F4, 4, s_engine_11, p_engine_11, 0x0},
    {"engine.dll", "P4-07f", 0x0021B602, 4, s_engine_12, p_engine_12, 0x0},
    {"engine.dll", "P4-07g", 0x0021B66C, 4, s_engine_13, p_engine_13, 0x0},
    {"engine.dll", "P4-07h", 0x0021B6AE, 4, s_engine_14, p_engine_14, 0x0},
    {"engine.dll", "P4-08", 0x0021E088, 2, s_engine_15, p_engine_15, 0x0},
    {"engine.dll", "P4-09a", 0x0021E0AC, 2, s_engine_16, p_engine_16, 0x0},
    {"engine.dll", "P4-09b", 0x0021E0B4, 2, s_engine_17, p_engine_17, 0x0},
    {"engine.dll", "P4-09c", 0x0021E0BC, 2, s_engine_18, p_engine_18, 0x0},
    {"engine.dll", "P4-01", 0x00237E9E, 4, s_engine_19, p_engine_19, 0x0},
    {"engine.dll", "P4-02", 0x00237EA6, 4, s_engine_20, p_engine_20, 0x0},
    {"engine.dll", "P5-01a", 0x002B654B, 1, s_engine_21, p_engine_21, 0x0},
    {"engine.dll", "P5-01b", 0x002B6563, 1, s_engine_22, p_engine_22, 0x0},
    {"engine.dll", "P5-01c", 0x002B656D, 1, s_engine_23, p_engine_23, 0x0},
    {"engine.dll", "P5-01d", 0x002B6599, 4, s_engine_24, p_engine_24, 0x0},
    {"engine.dll", "P5-06a", 0x002B6824, 1, s_engine_25, p_engine_25, 0x0},
    {"engine.dll", "P5-06c", 0x002B6965, 1, s_engine_26, p_engine_26, 0x0},
    {"engine.dll", "P5-06d", 0x002B6974, 1, s_engine_27, p_engine_27, 0x0},
    {"engine.dll", "P5-07a", 0x002B6A71, 1, s_engine_28, p_engine_28, 0x0},
    {"engine.dll", "P5-02a", 0x002B75F8, 1, s_engine_29, p_engine_29, 0x0},
    {"engine.dll", "P5-02b", 0x002B7606, 1, s_engine_30, p_engine_30, 0x0},
    {"engine.dll", "P5-02c", 0x002B761D, 1, s_engine_31, p_engine_31, 0x0},
    {"engine.dll", "P5-02d", 0x002B7636, 1, s_engine_32, p_engine_32, 0x0},
    {"engine.dll", "P5-05a", 0x002B779D, 1, s_engine_33, p_engine_33, 0x0},
    {"engine.dll", "P5-05b", 0x002B77D6, 1, s_engine_34, p_engine_34, 0x0},
    {"engine.dll", "P5-05c", 0x002B77F1, 1, s_engine_35, p_engine_35, 0x0},
    {"engine.dll", "P4-05", 0x003EF1E1, 2, s_engine_36, p_engine_36, 0x0},
    {"engine.dll", "P4-06", 0x003EF1E9, 2, s_engine_37, p_engine_37, 0x0},
    {"engine.dll", "P5-06b", 0x00410482, 1, s_engine_38, p_engine_38, 0x0},
    {"engine.dll", "P5-06b", 0x00410486, 1, s_engine_39, p_engine_39, 0x0},
    {"engine.dll", "P5-04", 0x00410488, 1, s_engine_40, p_engine_40, 0x0},
    {"engine.dll", "P5-04", 0x00410490, 1, s_engine_41, p_engine_41, 0x0},
    {"engine.dll", "P5-07b", 0x0041049A, 1, s_engine_42, p_engine_42, 0x0},
    {"engine.dll", "P5-07b", 0x0041049E, 1, s_engine_43, p_engine_43, 0x0},
    {"engine.dll", "P4-03", 0x004F56DA, 2, s_engine_44, p_engine_44, 0x0},
    {"engine.dll", "P4-03", 0x004F56DE, 2, s_engine_45, p_engine_45, 0x0},
    {"engine.dll", "P4-03", 0x004F56E2, 2, s_engine_46, p_engine_46, 0x0},
    {"engine.dll", "P4-04", 0x004F56EA, 2, s_engine_47, p_engine_47, 0x0},
    {"engine.dll", "P4-04", 0x004F56EE, 2, s_engine_48, p_engine_48, 0x0},
    {"engine.dll", "P4-04", 0x004F56F2, 2, s_engine_49, p_engine_49, 0x0},
    {"engine.dll", "LV-01", 0x000C66E2, 4, s_lv_01, p_lv_01, 0x0},
    {"engine.dll", "LV-02", 0x000C66FE, 2, s_lv_02, p_lv_02, 0x0},
    {"engine.dll", "LV-03", 0x000C67D2, 2, s_lv_03, p_lv_03, 0x0},
    {"engine.dll", "LV-04", 0x000C689D, 2, s_lv_04, p_lv_04, 0x0},
    {"engine.dll", "LV-05", 0x000C6955, 4, s_lv_05, p_lv_05, 0x0},
    {"engine.dll", "LV-06", 0x000C696F, 2, s_lv_06, p_lv_06, 0x0},
    {"engine.dll", "LV-07", 0x000C6A35, 2, s_lv_07, p_lv_07, 0x0},
    {"engine.dll", "LV-08", 0x000C6AFF, 2, s_lv_08, p_lv_08, 0x0},
    {"engine.dll", "LV-09", 0x000C6BBE, 2, s_lv_09, p_lv_09, 0x0},
    {"engine.dll", "LV-10", 0x000C6C69, 4, s_lv_10, p_lv_10, 0x0},
    {"engine.dll", "LV-11", 0x000C6C83, 2, s_lv_11, p_lv_11, 0x0},
    {"engine.dll", "LV-12", 0x000C6D3A, 2, s_lv_12, p_lv_12, 0x0},
    {"engine.dll", "LV-13", 0x000C6DF4, 2, s_lv_13, p_lv_13, 0x0},
    {"engine.dll", "LV-14", 0x000C6EB5, 2, s_lv_14, p_lv_14, 0x0},
    {"engine.dll", "LV-15", 0x000C6F34, 4, s_lv_15, p_lv_15, 0x0},
    {"engine.dll", "LV-16", 0x000C6F4E, 2, s_lv_16, p_lv_16, 0x0},
    {"server.dll", "P5-09a", 0x00304EE1, 4, s_server_0, p_server_0, 0x0},
    {"server.dll", "P5-09b", 0x00304EE9, 4, s_server_1, p_server_1, 0x0},
    {"server.dll", "P5-08", 0x00304F0A, 1, s_server_2, p_server_2, 0x0},
    {"server.dll", "P4-16a", 0x00338257, 4, s_server_3, p_server_3, 0x0},
    {"server.dll", "P4-16b", 0x00338266, 4, s_server_4, p_server_4, 0x0},
    {"server.dll", "P4-15a", 0x00338298, 1, s_server_5, p_server_5, 0x0},
    {"server.dll", "P4-15b", 0x003382D1, 1, s_server_6, p_server_6, 0x0},
    {"server.dll", "P4-15c", 0x00338309, 1, s_server_7, p_server_7, 0x0},
    {"server.dll", "P4-15d", 0x00338341, 1, s_server_8, p_server_8, 0x0},
    {"server.dll", "P4-15e", 0x00338379, 1, s_server_9, p_server_9, 0x0},
    {"server.dll", "P4-15f", 0x003383B1, 1, s_server_10, p_server_10, 0x0},
    {"server.dll", "P4-13", 0x00CB260A, 2, s_server_11, p_server_11, 0x0},
    {"client.dll", "P4-12", 0x006F244C, 5, s_client_0, p_client_0, 0x0},
    {"client.dll", "P4-14", 0x0087AF7A, 2, s_client_1, p_client_1, 0x0},
};
static const ProbeFile kFiles[] = {
    {"engine.dll", "F65F5E99A05677B83FA80DED5E6426614AB158F66B5F6A04875467E93DF52A1D", "64CD00E2D00220572AB9B41F8341ABE66820532BEC3F103EBECF53654277AF23", 0x180000000ull},
    {"server.dll", "31C851AF6A69F38AE7058AEBE8105A99878216130491572DE7A6F33EE5564640", "1AFE5D83D61DCE6C91102E58AB1755EE6F404910EEE7C045D4BFA23366EC49E3", 0x180000000ull},
    {"client.dll", "405619A25797B2B79C88D707B90B71E92F8974889B7AB5B2AA1129DB250DFF66", "E1EE72F9A89CCEDB823E02D622A0F1EEEFC842E18DFC93A83F24BDBB894D2E21", 0x180000000ull},
};
static const unsigned char a_crcfunc[] = {0x40, 0x55, 0x41, 0x54, 0x48, 0x8B, 0xEC, 0x48, 0x83, 0xEC, 0x58, 0x48, 0x8D, 0x4D, 0x18, 0xE8};
static const unsigned char a_getter[] = {0x8B, 0x05, 0x1A, 0x60, 0x6F, 0x00, 0xC3};
static const unsigned char a_store[] = {0xE8, 0x04, 0xF6, 0xFF, 0xFF, 0x89, 0x05, 0x1E, 0x5F, 0x6F, 0x00};
static const unsigned char a_hs_name[] = {0x41, 0xB8, 0x00, 0x01, 0x00, 0x00, 0x48, 0x8D, 0x0D, 0x76, 0x34, 0x6D, 0x00, 0x48, 0x8B, 0xD3, 0xE8, 0x4E, 0xD9, 0x0C, 0x00};
static const unsigned char a_hs_state[] = {0x48, 0x8B, 0x5C, 0x24, 0x30, 0xC7, 0x05, 0x2E, 0x34, 0x6D, 0x00, 0x03, 0x00, 0x00, 0x00, 0x48, 0x83, 0xC4, 0x20, 0x5F, 0xC3};
// Anchors: unchanged engine code (SendTable CRC; host-state map name), verified before use.
static const ProbeSite kAnchors[] = {
    {"engine.dll", "crcfunc", 0x001B3F60, 16, a_crcfunc, a_crcfunc, 0x0},
    {"engine.dll", "getter", 0x001B4860, 7, a_getter, a_getter, 0x0},
    {"engine.dll", "store", 0x001B4957, 11, a_store, a_store, 0x0},
    {"engine.dll", "hs_name", 0x001DCCED, 21, a_hs_name, a_hs_name, 0x0},
    {"engine.dll", "hs_state", 0x001DCD17, 21, a_hs_state, a_hs_state, 0x0},
};
static const unsigned kCrcFuncRva = 0x001B3F60;
static const unsigned kCrcGlobalRva = 0x008AA880;
static const unsigned kHostStateRva = 0x008B0150;
static const unsigned char a_spawn[] = {0x48, 0x89, 0x5C, 0x24, 0x08, 0x48, 0x89, 0x74, 0x24, 0x10, 0x48, 0x89, 0x7C, 0x24, 0x18, 0x55};
static const unsigned char a_clnew[] = {0x40, 0x57, 0x48, 0x81, 0xEC, 0x10, 0x01, 0x00, 0x00, 0x83, 0xB9, 0x4C, 0x01, 0x00, 0x00, 0x03};
// Client-module hook prologues (replaced by a jump once hooked; not part of kAnchors).
static const ProbeSite kHooks[] = {
    {"engine.dll", "spawn", 0x00168520, 16, a_spawn, a_spawn, 0x0},
    {"engine.dll", "clnew", 0x000B1020, 16, a_clnew, a_clnew, 0x0},
};
static const unsigned kClStateOff = 0x14C;
static const unsigned kClLevelOff = 0x1C8;

// ---- Lua enum function hooks (server.dll, client.dll; lua_enums_win.h) ----
// The function that fills a Lua state's global table with the Source enums (found through the "MAX_EDICT_BITS"
// string; GMod's LuaGameEnums::InitLibraries). Hooked at its entry so MIN_COORD_FLOAT / MAX_COORD_FLOAT can be set
// after GMod's own values, before any addon code runs. Prologues are verified before use.
//   signature (this, ILuaBase* lua); lua->vtable[kLuaGlobalSlot]() returns the global-table object g;
//   g->vtable[kLuaSetDoubleSlot](g, name, double) is SetMemberDouble.
static const unsigned char a_enums[] = {0x48, 0x8B, 0xC4, 0x48, 0x89, 0x58, 0x08, 0x48, 0x89, 0x70, 0x10, 0x57, 0x48, 0x81, 0xEC, 0xC0, 0x00, 0x00, 0x00};
static const ProbeSite kEnumHooks[] = {
    {"server.dll", "enums", 0x000FAAB0, 19, a_enums, a_enums, 0x0},
    {"client.dll", "enums", 0x0008A4F0, 19, a_enums, a_enums, 0x0},
};
static const unsigned kLuaGlobalSlot = 0x1D0;
static const unsigned kLuaSetDoubleSlot = 0x1A8;

// ---- SendProp / SendTable field offsets in server.dll ----
// Re-derived from the binaries (research PATCH_LOG, SendProp layout). kPropVarName follows the public SDK member
// order and is cross-checked by FindSendTable's stride search; kPropFlags only bounds that search.
const size_t kPropBits = 0x14, kPropLow = 0x18, kPropHigh = 0x1C, kPropVarName = 0x48, kPropHLMul = 0x50,
             kPropFlags = 0x54;
const size_t kTblCount = 0x08, kTblName = 0x10;

// ---- Engine file system providers (map size check) ----
const FsProvider kFsProviders[] = {
    {"dedicated.dll", "9D873F54267179861F998764C47EE312B2B0989BF6443A3380B18E6A5FF503E9", 0x0017F530, 0x0012A8D0,
     {0x000207D0, 0x00024860, 0x0001EE70, 0x00013DF0, 0x00022D80}},
    {"filesystem_stdio.dll", "18D53BE8EDAAB3F11C2D7DE4E5EA9BFD000D6693B3505D4711C6FD397D741EFB", 0, 0x000B3C70,
     {0x000209A0, 0x00024BA0, 0x0001EEE0, 0x00013C40, 0x00022F50}},
};

// ---- r_mapextents ConVar in client.dll (game only) ----
// Located from its registration code (0x18003CF30) and the ConVar constructor's field stores.
const MapExtentsVar kMapExtents = {0x00A38950, 0x006F2458, 0x006F244C, 0x18, 0x38, 0x40, 0x48, 0x50, 0x54, 0x58};

}  // namespace bm
