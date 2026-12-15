/* Rebuilt unit: game/robots/RobotBehaviorAerialPatrol.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

void FUN_00528a40() {}

#include "rebuild/game/robots/RobotBehaviorAerialPatrol.h"

float RobotBehaviorAerialPatrol::vfunc_26()
{
    float scale = m_robot04->m_data114->m_val40;
    return m_robot04->vfunc_77() * scale;
}

void RobotBehaviorAerialPatrol::vfunc_19(float)
{
    if (!g_aerialBehaviorNetManager->IsServer() && m_bits1c != m_bits20) {
        vfunc_18();
    }
}

RobotBehaviorAerialPatrol::~RobotBehaviorAerialPatrol()
{
    FUN_0055b650();
}
void FUN_00528870();
void FUN_00528af0() { FUN_00528870(); }
