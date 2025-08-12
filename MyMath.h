#pragma once
#include <cmath>
#include "KamataEngine.h"

/// <summary>
/// アフィン変換
/// </summary>
KamataEngine::Matrix4x4 MakeaffineMatrix(KamataEngine::Vector3& scale, KamataEngine::Vector3& rotation, KamataEngine::Vector3& translation);

float EaseInOut(float x1, float x2, float t);