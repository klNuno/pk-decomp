# Open questions

Fifty-seven questions about the retail builds, game rules and unused content. Each is still open. [Discoveries](discoveries.md) · [Community findings](community-knowledge.md)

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
- [ ] <a name="question-24"></a>24. Does the [startup loop](discoveries.md#-two-images-alternate-at-startup) make a translated prompt blink? In the European PS2 build, capture the same screen in two languages. Compare the image at `0x00175138` on either side of count 50 and check what stays visible when the counter resets at `0x001A5FF0`.
- [ ] <a name="question-25"></a>25. When does the European PS2 build [halve the height before setting the vertical limit](discoveries.md#-both-startup-images-use-the-same-rectangle)? Log the byte at `0x007B8324` and the height at `0x007B077C` when execution reaches `0x0016BCF8`. Compare the rectangle on screen across video modes and check whether the final pixel height changes.
- [ ] <a name="question-26"></a>26. Which screens use the [second text path](discoveries.md#-the-text-routine-skips-its-character-copier) on the European PS2 build? At `0x00164F50`, record the caller and the words at `0x0035F458` and `0x0035FAAC`. Compare calls at `0x00164F8C` and `0x00165280` with captured frames.
- [ ] <a name="question-27"></a>27. When does a mesh lose its [saved bounding box](discoveries.md#-a-mesh-can-reuse-its-bounding-box)? Track one mesh pointer across frames at `0x0018BF68`. Watch the record pointer and its flag separately, then check whether the triangle list or vertices changed before the next call at `0x0018BF9C`.
- [ ] <a name="question-28"></a>28. What do the [two banks of script slots](discoveries.md#-four-script-commands-split-each-bank-into-three-and-twenty-slots) control in play? Break at `0x002434A4` and `0x002433DC`, record the scene and bank ID, then watch which routine next reads the changed fields.
- [ ] <a name="question-29"></a>29. What uses the [level stored at offset 0x34](discoveries.md#-the-smaller-of-two-values-sets-a-level-from-1-to-14)? Stop at `0x00168098`, record the pointer and saved pair, then watch the next read of the level after the update. Compare records on opposite sides of a power of two.
- [ ] <a name="question-30"></a>30. Which events use the [two sign tests](discoveries.md#-one-positive-value-is-enough-but-it-takes-two-negatives)? In the European PS2 build, stop at `0x0020458C` and `0x002046BC`. Record the script position, indices and both pointers. Compare the next script branch when one pointer is null and when both records hold negative values.
- [ ] <a name="question-31"></a>31. Which events fill the [list that grows by 16](discoveries.md#-three-record-types-share-a-list-that-grows-by-16)? In the European PS2 build, stop at `0x0018EC54` and record the list pointer, count, record type and scene. Track one list through the resize at `0x0018EC78` and its next cleanup at `0x0018FBE0`.
- [ ] <a name="question-32"></a>32. Which effects use the [two drawing scales](discoveries.md#-two-drawing-paths-use-different-scales)? Stop at `0x00269CD8` and `0x00269DC0` in the European build. Record the scene and the shared value on entry, then compare it with the value read at `0x00190AE8` and capture the resulting frame.
- [ ] <a name="question-33"></a>33. What does the [extra byte in a buffer copy](discoveries.md#-a-buffer-copy-includes-one-extra-byte) hold during play? In the European build, stop at `0x003018D8`. Record the scene, the length at offset 0 of the record in `s0` and the byte at that length from the source pointer in `a1`. Check the copy count in `a2` after the delay slot.
- [ ] <a name="question-34"></a>34. Does the game ever ask to [remove a missing name](discoveries.md#-three-calls-still-run-when-a-name-is-missing)? In the European executable, record the scene and caller at `0x002D0384`. Compare the two pointers at `0x002D3C04`. If they match, trace the calls at `0x002D0398`, `0x002D03A0` and `0x002D03A8` and compare the result with a successful removal.
- [ ] <a name="question-35"></a>35. Which sound data uses [the same key twice](discoveries.md#-a-repeated-key-keeps-its-first-entry)? Break at `0x00300EDC` in the European build. Record the scene, the result pointer at `sp + 0x80` and the flag at `sp + 0x84`. For a repeated pointer with flag 0, compare the key at node offset `0x0C` with the earlier request and check whether the value at `0x10` changed between calls.
- [ ] <a name="question-36"></a>36. Which game events create a [record with three trees](discoveries.md#-three-trees-travel-with-one-record)? Stop at `0x002F3CB4` and record the scene, caller and three root pointers at offsets `0x08`, `0x18` and `0x28` from `s1`. Trace the first read of each copied tree after insertion.
- [ ] <a name="question-37"></a>37. Which scenes use the [128-entry reader](discoveries.md#-a-missing-slot-returns-zero-but-an-invalid-id-leaves-the-output-alone)? Break at `0x002C1D30` in the European build. Record the caller, the ID in `a0` and the output at `a1` before and after the call. Check whether any ID falls outside 0 through 127 before attributing a retained value to this path.
- [ ] <a name="question-38"></a>38. Does any file produce a [short read with the end flag clear](discoveries.md#-a-short-read-can-leave-the-end-flag-clear)? Break at `0x003078DC` and record item size, count, position and limit. Check the returned count at `0x003078E8` and the optional flag before `0x00307914`. Identify the file and scene before attributing a visible effect to this path.
- [ ] <a name="question-39"></a>39. Do any pauses during play coincide with [a wait on a nested lock](discoveries.md#-only-the-last-release-signals-the-semaphore)? Log the handle, thread ID, owner and count at `0x00308C20`. Time the call at `0x00308C44` and compare the same scene across runs before attributing a pause to contention.
- [ ] <a name="question-40"></a>40. Which objects use [the symmetric table](discoveries.md#-reversing-a-pair-selects-the-same-cell)? Stop at `0x00319110` in the European build. Record the scene, caller, indices at offsets 8 and 12 from `a0`, and the float at offset 16. Trace the next reader of the updated cells before attributing a visible effect to them.
- [ ] <a name="question-41"></a>41. What changes when a script [clears the flags on every record](discoveries.md#-one-script-command-clears-every-record)? Break at `0x00225A98` in the European build. Record the object and scene, then watch the next read of byte 16 in a record whose value changed. Compare with a single clear at `0x00225A64` on the same object.
- [ ] <a name="question-42"></a>42. Which scenes use the [three index formats](discoveries.md#-three-index-formats-share-one-copy-size)? Record the count, format and source allocation at `0x002A5D20` and compare the copied range with the values sent on replay at `0x00286360`. Trace the draw through to a frame before linking it to a visible object.
- [ ] <a name="question-43"></a>43. Which effect uses [the temporary write mask](discoveries.md#-four-switches-control-a-temporary-write-mask)? At `0x0017E1A4`, record the scene and the active table pointer at `0x0035F620`. Follow the command through replay if queued, then check which draw reaches the graphics chip before the previous mask returns.
- [ ] <a name="question-44"></a>44. Which objects use [the weighted vector test](discoveries.md#-opposite-samples-can-cancel-each-other)? Record the caller and scene at `0x001FDAE0`, then the eight weights and vectors at offsets `0x138` and `0x78` from the pointer passed to `0x001B5760`. Compare the flag with the next use of the vector before attributing a visible change to the threshold.

## Entry order

- [ ] <a name="question-45"></a>45. Does [the order of surviving entries](discoveries.md#-removing-entries-preserves-the-order-of-the-survivors) affect a visible effect? At `0x00265B10`, record the scene, count and first words at intervals of `0x90` from `0x00633320`. Follow two survivors through the next grouping pass and compare their draw calls with the frame.

## Image tiles

- [ ] <a name="question-46"></a>46. Which images use [the full tile rearrangement](discoveries.md#-a-full-tile-keeps-all-8192-bytes)? At `0x002B59C8`, record the dimensions and destination address. Follow the buffer to its next use and compare it with the frame before identifying a visible image.

## Rectangle coordinates

- [ ] <a name="question-47"></a>47. When does [the fixed rectangle](discoveries.md#-a-width-of-512-selects-fixed-coordinates) reach the screen? Record both dimensions at `0x002AB2EC`, identify the selected path and follow the two position packets through the frame. Check for later draws covering the same area.

## Entry callbacks

- [ ] <a name="question-48"></a>48. Which entries use [the callback selector](discoveries.md#-nine-entry-kinds-share-four-callbacks) in play? Record the count and allocated capacity at `0x001843B0`. Compare the selected slot with the index and target at `0x001864A4` and follow any draw calls to a displayed frame.

## Script vectors

- [ ] <a name="question-49"></a>49. Which scripts use [operation `0x103`](discoveries.md#-one-bit-selects-a-vector-or-zero) in play? Record the script location, the second entry and the return value at `0x00215834`. Follow the result to its first use.
- [ ] <a name="question-50"></a>50. Which objects reach [the four-field reader](discoveries.md#-a-zero-return-can-still-come-with-three-values) in play? At `0x0012AFBC` and `0x0012BB30`, record the object type and the three stack values before and after each call. If the return byte is zero, check whether the reader received a record.
- [ ] <a name="question-51"></a>51. What do the words copied by [operation `0x1C3`](discoveries.md#-a-script-operation-copies-values-through-two-levels-of-lists) control? Trace both callers of `0x001EEEC0` and record the next read of each destination in play.

## Object updates

- [ ] <a name="question-52"></a>52. Which objects change state between [the two update steps](discoveries.md#-an-update-reads-the-object-state-again-before-its-second-step)? Compare the state pointer and flags before and after the call at `0x001A52D4` during play.

- [ ] <a name="question-53"></a>53. What do the four [tables of eight-byte records](discoveries.md#-a-scan-writes-its-current-index-into-the-last-record) represent? Trace their creation and log the counts and values before the four calls in `0x001B71E0`.

## Error reporting

- [ ] <a name="question-54"></a>54. Does [error registration](discoveries.md#-error-registration-stops-when-the-counter-is-already-255) reach 255 in play, and does another attempt follow? Watch for the counter at `0x003600EC` changing from 254 to 255 at `0x001DB850`. Log separately whether a later call enters `0x001DB790` with 255 and reaches `0x001DB7E0`.

## Type 12 records

- [ ] <a name="question-55"></a>55. Which scenes reach [dispatch slot 65](discoveries.md#-type-12-replaces-a-copy-of-the-second-vector)? Break at `0x0025EB34`, record the input vectors and check whether `0x00266E40` returns a record or null.

## Saved vector values

- [ ] <a name="question-56"></a>56. Does [slot 13](discoveries.md#-slot-13-saves-z-outside-the-vector) use values saved by slot 50 in play? Watch writes to `0x00360218` and both saved floats from `0x00633308`. Check for a call at `0x0025D53C` before the flag clears and log any record returned at `0x0025F8A0`.
- [ ] <a name="question-57"></a>57. Which routines read [the first vector saved by slot 16](discoveries.md#-slot-16-keeps-the-first-vector-while-replacing-its-duplicate) in play? Break at `0x00261F64` and, for a nonzero return pointer, watch the three floats at offset `0x20` until the record is reused.
