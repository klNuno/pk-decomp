# Open questions

Twenty-three questions about the retail builds, game rules and unused content. Each is still open. [Discoveries](discoveries.md) · [Community findings](community-knowledge.md)

## Versions

- [ ] <a name="question-1"></a>1. What differs between the North American and European executables beyond the reported enemy death sounds?
- [ ] <a name="question-2"></a>2. Where in the retail builds is the development text flagged by The Cutting Room Floor? Some strings name their own functions. [Debug messages](discoveries.md#-debug-messages-name-the-functions-that-print-them)
- [ ] <a name="question-3"></a>3. Which prototype debug menus survive in retail, and how can they be opened?

## Game rules

- [ ] <a name="question-4"></a>4. How does the game count scientists towards the Mothership unlock? Do rescues on replays count?
- [ ] <a name="question-5"></a>5. Does the reported cheat exist? Which versions accept it, and when must the buttons be pressed?
- [ ] <a name="question-6"></a>6. When does a scientist's rescue timer start, and what changes in the game state when it runs out?

## Unused content

- [ ] <a name="question-7"></a>7. Which `M_*.HXD` playback orders go unused, and which levels or events were they written for?
- [ ] <a name="question-8"></a>8. Which levels, objects or texts can be found in the data without appearing during play?
- [ ] <a name="question-9"></a>9. Do PS2 levels or events reference the music parts absent from the GameCube files?

## Movement

- [ ] <a name="question-10"></a>10. Which object takes the [turn-in-place path](discoveries.md#-turning-in-place) in a level? In the European PS2 build, break at `0x00139650`. Record the level, the action, the transform type at the address in `a0` and its XYZ values at offsets `0x40` to `0x48`. Watch that same address through `0x00139678` and `0x00139684`. A type 2 hit with a nonzero position would test both the reset and the restore. A hit on another type would only test the restore.
- [ ] <a name="question-11"></a>11. Which objects use the [two scale operations](discoveries.md#-two-ways-to-scale-an-object) during play? Break at `0x00156A10` and `0x00157000` in the European PS2 build. For a type 3 transform at `a0` with a scale other than 1 and `f12` close to 1, record the caller and the scene. Compare the type and the floats at offsets `0x50` through `0x58` at that address before and after the call. Check whether a visible object changes size in the same frame.
- [ ] <a name="question-12"></a>12. Which objects [adjust a movement by axis](discoveries.md#-filtering-a-movement-by-axis) during play? In the European PS2 build, break at `0x00147048` with different weights at offsets `0x48`, `0x4C` and `0x50` from `a0`. Record the scene and the three floats at `sp + 0xA0` before the call, at `0x00147050` and at `0x00147060`. Compare the position at offset `0x120` of the same object before and after the call at `0x00147068`.
- [ ] <a name="question-13"></a>13. Does the [X against Z comparison](discoveries.md#-swapping-two-positions-can-change-the-answer) affect a visible movement? In the European build, break at `0x001489C4` and record both transforms. If execution reaches `0x0015177C`, compare the actual difference with the difference between the two Z coordinates. When those tests disagree at a tolerance of `0.0001f`, record the scene, the return value at `0x001489CC` and the object's next position.
- [ ] <a name="question-14"></a>14. Does the [three-axis scale test](discoveries.md#-when-three-scale-factors-become-one) discard a difference between Y and Z in play? Break at `0x00156DC0` in the European build. Record the scene, return address, input type at `a0` and the three floats at `a1`. Look for a call to `0x00157000` at `0x00156E74` where Y and Z differ by at least 0.0001. Compare the object's scale before and after the call.
- [ ] <a name="question-15"></a>15. Does a level send type 8 through the [position check](discoveries.md#-a-position-check-reads-its-scratch-space)? In the European PS2 build, break at `0x001564B4` with `ra` equal to `0x0014F638` or `0x0014F658`. Record the scene, both transform addresses, the four words at `s1 + 0x50` and the result of `0x0014F600`. Check whether identical inputs ever give different results.
- [ ] <a name="question-16"></a>16. Can [a turn undo a stretch](discoveries.md#-a-turn-can-undo-a-stretch) in a level? Break at `0x00156EF4` in the European PS2 build and record the transform address in `a0`. At `0x0015071C`, look for the same address in `s0`. Compare the diagonal with the stored scale before the turn and record any visible size change.
- [ ] <a name="question-17"></a>17. Does a level ever send an [exactly vertical Y axis](discoveries.md#-when-the-y-axis-points-straight-up) through the upright correction? In the European PS2 build, break at `0x001489EC` and record the three floats at `sp + 0x120`. If only the last is nonzero, inspect the first two rows at `s0 + 0x10` and `s0 + 0x20` at `0x00148B40`. Follow that transform to the renderer and check what appears on screen.
- [ ] <a name="question-18"></a>18. Which objects use the [height calculation](discoveries.md#-which-height-starts-the-arc) during play? Break at `0x00148590` in the European PS2 build. Record the scene, `ra`, `a0`, `f12` and the word at `a0 + 0x0C`. Compare the heights at object offsets `0xC8` and `0x128` before and after the call. Check whether the destination reaches the screen before another update replaces it.
- [ ] <a name="question-19"></a>19. Does the [orientation fallback](discoveries.md#-same-direction-different-tilt) visibly tilt an object in play? In the European PS2 build, break at `0x0014BE80` and save the scene, caller, object and addresses in `t0`, `t1` and `t2`. Record `f0` at `0x0014C08C` and any calls at `0x0014C0A0` and `0x0014C140`. Compare the returned axes and the rendered object across frames on either side of 0.2.
- [ ] <a name="question-20"></a>20. Can a [movement correction](discoveries.md#-when-a-movement-correction-reverses-a-step) reverse a step in play? In the European PS2 build, break at `0x0013AD34` when bit `0x20` is set at `s4 + 0x08`. Save `s4`, the scene and the three floats at object offset `0x1DC`. Look for a length above one. Compare positions at `0xC0` and `0x120` before and after the call and check which position reaches the screen.
- [ ] <a name="question-21"></a>21. Which objects use [separate movement limits for each axis](discoveries.md#-a-diagonal-step-can-travel-farther)? In the European PS2 build, break at `0x0013A8B8`. Record the scene, object in `s4`, limits at `s4 + 0x194`, transforms in `fp` and `s2`, and scale in `f20`. Compare straight and diagonal inputs with the same limits and scale. Check B at `s4 + 0x120` on return and again when the game draws the object.
- [ ] <a name="question-22"></a>22. Does anything read the [rotation left in the output buffer](discoveries.md#-same-position-half-a-turn-apart)? In the European PS2 build, break at `0x001D56CC` when the word at `a1` is 7. After return, watch the 16 bytes at `0x70000150` until the next write. If a read occurs, record the scene, the instruction and where the values go. The immediate matrix copy stops at `0x7000014F`.
- [ ] <a name="question-23"></a>23. Which objects use the [64-quad buffer](discoveries.md#-a-queue-with-room-for-64-quads)? In the European PS2 build, break at `0x0016AF84` when `t2` reaches 64. Record the scene, the four points and both counters. Check whether the same geometry reaches another drawing path before the reset at `0x0016C254`.
