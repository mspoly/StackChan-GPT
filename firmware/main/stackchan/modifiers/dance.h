/*
 * SPDX-FileCopyrightText: 2026 M5Stack Technology CO LTD
 *
 * SPDX-License-Identifier: MIT
 */
#pragma once
#include "../modifiable.h"
#include "../animation/animation.h"

namespace stackchan {

class DanceModifier : public Modifier {
public:
    /**
     * @brief Happy dance
     * - Swaying left and right
     * - Eyes squinting (Happy expression)
     * - Mouth open
     */
    inline static const animation::KeyframeSequence Happy = {
        // Center, prepare
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {0, 200}, {0, 200}, 500},
        // Sway Left, Eyes Happy (Weight 50), Mouth Open (Weight 50)
        {{-10, 0, 0, 50}, {-10, 0, 0, 50}, {0, 0, 0, 50}, {300, 200}, {-100, 200}, 800},
        // Sway Right
        {{10, 0, 0, 50}, {10, 0, 0, 50}, {0, 0, 0, 50}, {-300, 200}, {-100, 200}, 800},
        // Sway Left
        {{-10, 0, 0, 50}, {-10, 0, 0, 50}, {0, 0, 0, 50}, {300, 200}, {-100, 200}, 800},
        // Sway Right
        {{10, 0, 0, 50}, {10, 0, 0, 50}, {0, 0, 0, 50}, {-300, 200}, {-100, 200}, 800},
        // Center, Back to normal
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {0, 200}, {0, 200}, 500},
    };

    /**
     * @brief Robot dance
     * - Stiff, jerky movements
     * - Sharp angles
     * - Eyes fixed open
     */
    inline static const animation::KeyframeSequence Robot = {
        // Center
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {0, 500}, {0, 500}, 500},
        // Turn Left Sharp
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {450, 800}, {0, 800}, 400},
        // Pitch Down Sharp
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {450, 800}, {200, 800}, 400},
        // Turn Right Sharp (keeping pitch)
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {-450, 800}, {200, 800}, 600},
        // Pitch Up
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {-450, 800}, {0, 800}, 400},
        // Center
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {0, 800}, {0, 800}, 400},
    };

    /**
     * @brief Panic (gentle version, 2026-12-18)
     * - Slowed down per EK: speed 1000 -> 400, yaw amplitude 20deg -> 12deg,
     *   frame 100ms -> 280ms, so onlookers can actually follow it and the
     *   servos are not thrashed. Total ~2.2s.
     * - Eyes wide open, mouth wide open
     */
    inline static const animation::KeyframeSequence Panic = {
        // Start Panic
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 100}, {0, 400}, {0, 400}, 280},
        // Shake 1
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 100}, {120, 400}, {60, 400}, 280},
        // Shake 2
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 100}, {-120, 400}, {-60, 400}, 280},
        // Shake 3
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 100}, {120, 400}, {60, 400}, 280},
        // Shake 4
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 100}, {-120, 400}, {-60, 400}, 280},
        // Shake 5
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 100}, {120, 400}, {60, 400}, 280},
        // Calm down
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {0, 200}, {0, 200}, 500},
    };

    /**
     * @brief Curious (2026-12-18, gentle set)
     * - Slowly turns to one side, eyes follow, holds a beat, returns.
     * - Speed <= 180, yaw <= 30deg. Total ~2.3s.
     */
    inline static const animation::KeyframeSequence Curious = {
        // Center, prepare
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 20}, {0, 180}, {0, 180}, 400},
        // Turn left slowly, eyes look that way, slight lift
        {{-15, -5, 0, 100}, {-15, -5, 0, 100}, {0, 0, 0, 30}, {300, 180}, {-50, 180}, 700},
        // Hold, peer a little more
        {{-18, -5, 0, 100}, {-18, -5, 0, 100}, {0, 0, 0, 40}, {320, 150}, {-80, 150}, 600},
        // Back to center
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {0, 180}, {0, 180}, 600},
    };

    /**
     * @brief Bow (2026-12-18, gentle set)
     * - Slow bow down, hold, rise back. For thanks / greeting.
     * - Speed <= 150, pitch <= 32deg. Total ~2.6s.
     */
    inline static const animation::KeyframeSequence Bow = {
        // Center, prepare
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 20}, {0, 150}, {0, 150}, 400},
        // Bow down slowly, eyes lowered
        {{0, 10, 0, 70}, {0, 10, 0, 70}, {0, 0, 0, 20}, {0, 150}, {300, 150}, 800},
        // Hold the bow
        {{0, 10, 0, 70}, {0, 10, 0, 70}, {0, 0, 0, 20}, {0, 120}, {320, 120}, 600},
        // Rise back to center
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {0, 150}, {0, 150}, 800},
    };

    /**
     * @brief Stretch (2026-12-18, gentle set)
     * - Lifts head up, sways slowly left then right, settles.
     * - Speed <= 180, pitch <= 25deg, yaw <= 25deg. Total ~3.0s.
     */
    inline static const animation::KeyframeSequence Stretch = {
        // Center, prepare
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {0, 150}, {0, 150}, 400},
        // Lift head up, mouth opens a little (yawn-ish)
        {{0, -10, 0, 80}, {0, -10, 0, 80}, {0, 0, 0, 40}, {0, 150}, {-250, 150}, 700},
        // Sway left while up
        {{-10, -10, 0, 80}, {-10, -10, 0, 80}, {0, 0, 0, 40}, {250, 180}, {-200, 180}, 600},
        // Sway right while up
        {{10, -10, 0, 80}, {10, -10, 0, 80}, {0, 0, 0, 40}, {-250, 180}, {-200, 180}, 700},
        // Settle back to center
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {0, 150}, {0, 150}, 600},
    };

    /**
     * @brief Think (2026-12-18, gentle set)
     * - Eyes glance up, head sways gently side to side, pondering.
     * - Speed <= 150, yaw <= 15deg. Total ~2.8s.
     */
    inline static const animation::KeyframeSequence Think = {
        // Center, prepare
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 10}, {0, 150}, {0, 150}, 400},
        // Eyes up-left, slight turn
        {{-12, -14, 0, 100}, {-12, -14, 0, 100}, {0, 0, 0, 10}, {150, 150}, {-100, 150}, 600},
        // Eyes up-right, sway the other way
        {{12, -14, 0, 100}, {12, -14, 0, 100}, {0, 0, 0, 10}, {-150, 150}, {-100, 150}, 700},
        // Eyes up-left again, smaller sway
        {{-12, -14, 0, 100}, {-12, -14, 0, 100}, {0, 0, 0, 10}, {120, 150}, {-80, 150}, 600},
        // Back to center
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {0, 150}, {0, 150}, 500},
    };

    /**
     * @brief Cheer (2026-12-18, gentle set)
     * - Two small happy bobs with a slight sway. Livelier than the rest
     *   but still capped: speed <= 300, pitch <= 15deg. Total ~2.5s.
     */
    inline static const animation::KeyframeSequence Cheer = {
        // Center, happy eyes, mouth open
        {{0, 0, 0, 50}, {0, 0, 0, 50}, {0, 0, 0, 60}, {0, 250}, {0, 250}, 400},
        // Bob up, sway left
        {{-5, -5, 0, 50}, {-5, -5, 0, 50}, {0, 0, 0, 60}, {80, 300}, {-150, 300}, 400},
        // Bob down, sway right
        {{5, 0, 0, 50}, {5, 0, 0, 50}, {0, 0, 0, 60}, {-80, 300}, {150, 300}, 400},
        // Bob up again, sway left
        {{-5, -5, 0, 50}, {-5, -5, 0, 50}, {0, 0, 0, 60}, {80, 300}, {-150, 300}, 400},
        // Settle down
        {{0, 0, 0, 50}, {0, 0, 0, 50}, {0, 0, 0, 40}, {0, 250}, {100, 250}, 400},
        // Back to center, normal face
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {0, 200}, {0, 200}, 500},
    };

    /**
     * @brief Look Around
     * - Slow scanning of the environment
     */
    inline static const animation::KeyframeSequence LookAround = {
        // Center
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {0, 200}, {0, 200}, 1000},
        // Look Left
        {{-20, 0, 0, 100}, {-20, 0, 0, 100}, {0, 0, 0, 20}, {600, 150}, {0, 150}, 2000},
        // Look Right
        {{20, 0, 0, 100}, {20, 0, 0, 100}, {0, 0, 0, 20}, {-600, 150}, {0, 150}, 2000},
        // Look Up
        {{0, -20, 0, 100}, {0, -20, 0, 100}, {0, 0, 0, 40}, {0, 150}, {-300, 150}, 1500},
        // Center
        {{0, 0, 0, 100}, {0, 0, 0, 100}, {0, 0, 0, 0}, {0, 200}, {0, 200}, 1000},
    };

    DanceModifier(const animation::KeyframeSequence& sequence) : _timeline(sequence, false)
    {
        _timeline.start();
    }

    void _update(Modifiable& stackchan) override
    {
        _timeline.update();
        if (_timeline.isFinished()) {
            requestDestroy();
        }
    }

private:
    animation::Timeline _timeline;
};

}  // namespace stackchan
