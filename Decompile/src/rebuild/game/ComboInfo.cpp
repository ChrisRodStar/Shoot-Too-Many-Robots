/* Rebuilt unit: game/ComboInfo.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/ComboInfo.h"
#include "rebuild/game/Character.h"

extern "C" void *g_obj_af27a0;
extern "C" void *g_obj_ad9b58;
extern "C" Player16B g_combo_16b_adcbe0;
extern "C" char g_combo_str_add088[];
extern "C" char g_combo_str_add08c[];
extern "C" char g_combo_str_add090[];

void ComboInfo::AddComboPoints(int points)
{
    if (((ComboInfoCallees *)g_obj_af27a0)->FUN_00717710()) {
        ((ComboInfoCallees *)g_obj_af27a0)->FUN_00446c00(
            g_combo_str_add088, m_field138, &points, g_combo_16b_adcbe0);
    }

    float sum = (float)points + m_points;
    if (((ComboInfoCallees *)g_obj_af27a0)->FUN_00717710())
        m_points = sum;

    if (m_level == m_levelCap) {
        float req = FUN_004ecf40();
        float pts = m_points;
        float min = req < pts ? req : pts;
        if (((ComboInfoCallees *)g_obj_af27a0)->FUN_00717710())
            m_points = min;
    }

    m_field28 = 0.0f;

    double v = m_points;
    if (FUN_004ecf40() <= v && m_level < m_levelCap &&
        ((ComboInfoCallees *)g_obj_af27a0)->FUN_00717710())
        IncrementComboLevel();
}

void ComboInfo::DecrementComboLevel()
{
    if (((ComboInfoCallees *)g_obj_af27a0)->FUN_00717710()) {
        ((ComboInfoCallees *)g_obj_af27a0)->FUN_00717c90(
            g_combo_str_add08c, m_field138, g_combo_16b_adcbe0);
    }

    if (m_level >= 2)
        m_levelDownSounds[m_level - 2].FUN_00722a50(
            (const PlayerVec3 *)g_characterDefaultVec,
            (const PlayerVec3 *)g_characterDefaultVec, 0);

    if (m_level > 1) {
        ((ComboInfoSoundManager *)((ComboInfoGlobalHolder *)g_obj_ad9b58)->m_field2a4)
            ->FUN_004a93b0(m_level, m_level - 1);
        --m_level;
        m_field159 = true;
    }

    if (m_level == m_field168)
        FUN_004ece10(m_field16c);

    float req = FUN_004ecf40();
    if (((ComboInfoCallees *)g_obj_af27a0)->FUN_00717710())
        m_points = req;
}

void ComboInfo::IncrementComboLevel()
{
    if (m_level < m_levelCap) {
        if (((ComboInfoCallees *)g_obj_af27a0)->FUN_00717710()) {
            ((ComboInfoCallees *)g_obj_af27a0)->FUN_00717c90(
                g_combo_str_add090, m_field138, g_combo_16b_adcbe0);
        }

        ((ComboInfoSoundManager *)((ComboInfoGlobalHolder *)g_obj_ad9b58)->m_field2a4)
            ->FUN_004a93b0(m_level, m_level + 1);

        if (((ComboInfoCallees *)g_obj_af27a0)->FUN_00717710())
            m_points = 0.1f;

        ++m_level;
        m_field28 = 0.0f;

        if (m_level >= 2)
            m_levelUpSounds[m_level - 2].FUN_00722a50(
                (const PlayerVec3 *)g_characterDefaultVec,
                (const PlayerVec3 *)g_characterDefaultVec, 0);

        if (m_level == m_field160)
            FUN_004ece10(m_field164);
    }
}
