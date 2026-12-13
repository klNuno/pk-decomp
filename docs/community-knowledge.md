# What the community already knows

Published observations and claims about the PlayStation 2 release. The status describes what the cited source provides. [Discoveries](discoveries.md) · [Open questions](mysteries.md)

- Build dates, release dates, regional differences, languages, prototype menus and engine identification. [Builds and versions](#builds-and-versions)
- Scientist rescues, a reported cheat and the PS2 music files. [Game content](#game-content)

## Builds and versions

| Topic | Known | Status | Source |
| --- | --- | --- | --- |
| Build dates | North American v1.00 dates to July 16, 2002. European v1.01 dates to August 22, 2002. | Disc catalog | Redump [North America](http://redump.org/disc/26896/) and [Europe](http://redump.org/disc/4515/) |
| Release dates | Europe received the game on October 4, 2002, and North America on November 1, 2002. | Published dates | [The Cutting Room Floor](https://web.archive.org/web/20260923002328/https://tcrf.net/Disney%27s_PK:_Out_of_the_Shadows_(PlayStation_2)) |
| Regional differences | The European PS2 version reportedly adds enemy death sounds also heard in the GameCube releases. The page flags development text and lists build dates. [Regional differences](mysteries.md#question-1) · [Development text](mysteries.md#question-2) | Reported | [The Cutting Room Floor](https://web.archive.org/web/20260923002328/https://tcrf.net/Disney%27s_PK:_Out_of_the_Shadows_(PlayStation_2)) |
| Voice languages | Redump lists English, French, German and Italian for both discs, plus Spanish for Europe. | Disc catalog | Redump [North America](http://redump.org/disc/26896/) and [Europe](http://redump.org/disc/4515/) |
| May 2002 prototype | Hidden Palace released a May 2, 2002 CD-R prototype in 2021 as part of Project Deluge. It starts at a level select screen. During play, R1 + R2 opens a menu and L2 + R2 opens a graphics test menu that Select closes. [Menus in retail](mysteries.md#question-3) | Prototype notes | Hidden Palace release notes |
| Engine | Raymap, a viewer for Ubi Soft's OpenSpace engine, includes a preset for the GameCube release. [Shared code](discoveries.md#-the-ps2-and-gamecube-versions-share-a-code-base) | Code | [Raymap settings](https://github.com/byvar/raymap/blob/master/Assets/Scripts/OpenSpace/General/Settings.cs) |

### What the engine identification tells us

The Raymap preset above identifies the GameCube game as an OpenSpace title. It does not identify a PS2 object or a level for the [turn-in-place path](discoveries.md#-turning-in-place). That finding comes from the European PS2 executable. A [trace during play](mysteries.md#question-10) could connect it to a visible action.

The [scale comparisons](discoveries.md#-two-ways-to-scale-an-object), [movement calculation](discoveries.md#-filtering-a-movement-by-axis) and [transform comparison](discoveries.md#-what-counts-as-a-change-of-position) also come from the European PS2 code. Connecting them to [changes in size](mysteries.md#question-11) or [movement in a level](mysteries.md#question-12) still requires a trace during play.

The [X against Z test](discoveries.md#-swapping-two-positions-can-change-the-answer) was reproduced with synthetic positions in the European executable. The sources above do not establish a [visible effect in a level](mysteries.md#question-13).

The [three-axis scale test](discoveries.md#-when-three-scale-factors-become-one) comes from the European PS2 executable. Synthetic inputs show how it chooses a single value. [Which objects reach this case](mysteries.md#question-14) remains open.

The [type 8 stack read](discoveries.md#-a-position-check-reads-its-scratch-space) comes from a trace of European PS2 instructions with synthetic inputs. [Its occurrence in play](mysteries.md#question-15) remains unverified.

The [stretch and turn test](discoveries.md#-a-turn-can-undo-a-stretch) compares two synthetic call sequences in the European PS2 build. We have no [level trace](mysteries.md#question-16) connecting the two operations.

## Game content

| Topic | Known | Status | Source |
| --- | --- | --- | --- |
| Scientists | Regular levels have six captured scientists, each with a rescue timer. Rescuing 40 reportedly opens the final Mothership levels. [Mothership unlock](mysteries.md#question-4) · [Rescue timer](mysteries.md#question-6) | Reported | [Wikipedia](https://en.wikipedia.org/wiki/PK:_Out_of_the_Shadows) |
| Cheat mode | A submission claims that pressing X, Square, Up, Down, Left, Right, Left, Right, X, Square while under fire gives PK unlimited health and a stronger gun after death. [Cheat question](mysteries.md#question-5) | Unverified | [Neoseeker](https://web.archive.org/web/20181125001920/http://www.neoseeker.com/disney-pk-shadows/cheats/ps2/) |
| Music storage | A forum analysis describes PS2 music as ADPCM loops in `DATA.HST`. The `M_*.HXD` files define playback orders, including unused ones. [Unused playback orders](mysteries.md#question-7) | File analysis | [RaymanPC forum](https://web.archive.org/web/20240322204454/https://raymanpc.com/forum/viewtopic.php?t=25384) |
| Unused music | The same thread reports PS2 loops and track sections absent from the GameCube files, including material discussed in connection with Area 52. [References in PS2 levels](mysteries.md#question-9) | File analysis | [RaymanPC forum](https://web.archive.org/web/20240322204454/https://raymanpc.com/forum/viewtopic.php?t=25384) |

The [vertical axis test](discoveries.md#-when-the-y-axis-points-straight-up) comes from three synthetic runs of the European PS2 instructions. Whether a level [reaches the two zero rows](mysteries.md#question-17) remains open.

The [height calculation](discoveries.md#-which-height-starts-the-arc) comes from the European PS2 executable. Nine synthetic cases cover the formula and the flag that skips the write. [Which move uses it](mysteries.md#question-18) remains open.

The [orientation test](discoveries.md#-same-direction-different-tilt) comes from the European PS2 executable. Five synthetic cases show when the routine replaces its input Z axis. A [visible effect in play](mysteries.md#question-19) remains unconfirmed.

The [movement correction](discoveries.md#-when-a-movement-correction-reverses-a-step) comes from the European PS2 executable. Twelve synthetic tests cover two ways to update a position. Whether the game ever supplies a vector long enough to [reverse a step](mysteries.md#question-20) remains open.

The [diagonal step](discoveries.md#-a-diagonal-step-can-travel-farther) comes from seven synthetic tests of the European PS2 movement code. A pair of quarter turns swapped the X and Y limits. [Which objects use those limits](mysteries.md#question-21) remains open.

The [two inverse transforms](discoveries.md#-same-position-half-a-turn-apart) gave identical positions in eight synthetic tests of the European PS2 code. Only one updated the rotation quaternion for type 7. The immediate copy in the other routine's caller skips those four floats. [Later reads](mysteries.md#question-22) remain unverified.

The [64-quad limit](discoveries.md#-a-queue-with-room-for-64-quads) comes from the European PS2 executable. Six synthetic calls showed that a full buffer rejects another quad even with an empty current group. [Which objects use this buffer](mysteries.md#question-23) remains open.

The [two startup images](discoveries.md#-two-images-alternate-at-startup) come from a trace of the European PS2 code. A synthetic loop reproduced the first 50 and 30 calls. [The text and timing on screen](mysteries.md#question-24) remain unverified.

The [startup rectangle](discoveries.md#-both-startup-images-use-the-same-rectangle) comes from six pairs of drawing calls in the European executable. The separate height calculation passed six synthetic checks. [Its effect across video modes](mysteries.md#question-25) still needs a capture.

The [8 × 16 character copier](discoveries.md#-the-text-routine-skips-its-character-copier) has one direct call site in the European executable. A constant zero return skips it. [Visible text from the other path](mysteries.md#question-26) still needs an in-game check.

The [mesh bounds](discoveries.md#-a-mesh-can-reuse-its-bounding-box) come from triangle indices in the European PS2 executable. Synthetic tests confirmed that an unreferenced vertex left the box unchanged. [When the game recalculates those bounds](mysteries.md#question-27) remains open.

The [four script commands](discoveries.md#-four-script-commands-split-each-bank-into-three-and-twenty-slots) have distinct write patterns in the European PS2 executable. Synthetic inputs confirmed which bytes change. [Their effect during play](mysteries.md#question-28) remains open.

The [400-slot scan](discoveries.md#-the-smaller-of-two-values-sets-a-level-from-1-to-14) in the European PS2 executable derives a level from the smaller of two saved values. Synthetic records confirmed the thresholds. [What consumes that level](mysteries.md#question-29) remains unknown.

The [two sign tests](discoveries.md#-one-positive-value-is-enough-but-it-takes-two-negatives) in the European PS2 script evaluator can both return zero. The executable and 25 synthetic pairs establish the conditions. [Their use in play](mysteries.md#question-30) remains open.

The European PS2 executable has 15 direct calls to a [list insertion routine](discoveries.md#-three-record-types-share-a-list-that-grows-by-16). Synthetic records confirmed that the list expands in blocks of 16. [Which events fill it](mysteries.md#question-31) remains open.

The [two drawing scales](discoveries.md#-two-drawing-paths-use-different-scales) come from adjacent callbacks in the European PS2 executable. Synthetic records confirmed the values passed to the drawing code. [The visible effects](mysteries.md#question-32) remain unidentified.

The [buffer copy](discoveries.md#-a-buffer-copy-includes-one-extra-byte) in the European PS2 executable preserves one byte beyond the recorded length. Synthetic inputs show that this byte can survive unchanged even when nonzero. [Its role during play](mysteries.md#question-33) remains open.

The European PS2 [name removal path](discoveries.md#-three-calls-still-run-when-a-name-is-missing) has five direct call sites. A synthetic lookup confirmed that the same three calls follow both outcomes. [How often a name is missing in play](mysteries.md#question-34) remains unknown.

[Slot 16](discoveries.md#-slot-16-keeps-the-first-vector-while-replacing-its-duplicate) keeps the first vector at record offset `0x20` while a helper rewrites its duplicate. [What uses that copy in play](mysteries.md#question-57) remains open.

[Slot 13](discoveries.md#-slot-13-saves-z-outside-the-vector) keeps the original Z outside the flattened vector. A second field can hold a value saved by slot 50. [Their use together](mysteries.md#question-56) remains unconfirmed in play.

Dispatch slot 65 passes [a fixed second vector](discoveries.md#-type-12-replaces-a-copy-of-the-second-vector) to the type 12 record writer. [The scenes that use it](mysteries.md#question-55) remain unknown.

Registering slot 254 raises the count to 255. [The next registration attempt](discoveries.md#-error-registration-stops-when-the-counter-is-already-255) enters the European error handler and has no normal return. [Whether play reaches either step](mysteries.md#question-54) remains unknown. A separate [event lookup](discoveries.md#-a-missing-event-argument-selects-key-zero) checks a zero key when the event argument is absent.

A table scan [writes an index into the last record](discoveries.md#-a-scan-writes-its-current-index-into-the-last-record) before requesting a sort. [The purpose of the tables](mysteries.md#question-53) is still unknown.

An object update [reads the state again](discoveries.md#-an-update-reads-the-object-state-again-before-its-second-step) after its first step. [Which objects change state there](mysteries.md#question-52) remains open.

Script operation `0x1C3` and a global list traversal [copy the same fields](discoveries.md#-a-script-operation-copies-values-through-two-levels-of-lists) in the European build. [The effect in play](mysteries.md#question-51) is unknown.

Two European call sites [read four fields](discoveries.md#-a-zero-return-can-still-come-with-three-values) and pass a scaled float onward. [The objects involved](mysteries.md#question-50) still need a gameplay trace.

European script operation `0x103` [checks bit 2](discoveries.md#-one-bit-selects-a-vector-or-zero) before returning a vector. [The scripts that use it](mysteries.md#question-49) remain unidentified.

The European [callback selector](discoveries.md#-nine-entry-kinds-share-four-callbacks) maps nine entry kinds to four callbacks and an empty slot. [The entries seen in play](mysteries.md#question-48) still need a trace.

The European build [selects fixed rectangle coordinates](discoveries.md#-a-width-of-512-selects-fixed-coordinates) when the width is 512. Both paths queue thirteen packets. [The visible effect](mysteries.md#question-47) still needs a frame trace.

The European [tile loop](discoveries.md#-a-full-tile-keeps-all-8192-bytes) preserves every byte of a full tile. A local check traces all 8,192 positions. [The images involved](mysteries.md#question-46) remain unidentified.

The European [removal loop](discoveries.md#-removing-entries-preserves-the-order-of-the-survivors) keeps survivors in order. A four-entry example checks both counters. [The visible effect](mysteries.md#question-45) remains unknown.

The European [weighted vector test](discoveries.md#-opposite-samples-can-cancel-each-other) can stop after one sample. Synthetic inputs reproduced cancellation, but [the objects involved](mysteries.md#question-44) remain unidentified.

The European [write mask routine](discoveries.md#-four-switches-control-a-temporary-write-mask) treats 1 and 255 alike while keeping the original arguments. The [visible effect](mysteries.md#question-43) has yet to be traced in play.

The European [drawing queue](discoveries.md#-three-index-formats-share-one-copy-size) copies four bytes per index even for byte and halfword formats. The source buffer sizes and [use in particular scenes](mysteries.md#question-42) remain unknown.

The European [script handler](discoveries.md#-one-script-command-clears-every-record) uses index `0xFFFF` to clear one flag across an object's records. [The visible effect](mysteries.md#question-41) remains unverified.

In the European executable, [reversing two indices](discoveries.md#-reversing-a-pair-selects-the-same-cell) selects the same float. The code shows how the game updates that value. [Which objects use it](mysteries.md#question-40) remains open.

The European [lock routines](discoveries.md#-only-the-last-release-signals-the-semaphore) count nested entries by one thread. Whether another thread ever [waits long enough to affect play](mysteries.md#question-39) is unknown.

A [short read](discoveries.md#-a-short-read-can-leave-the-end-flag-clear) left the end flag clear in a synthetic ten-byte range. [Occurrence in game files](mysteries.md#question-38) remains unverified.

The European PS2 [128-entry reader](discoveries.md#-a-missing-slot-returns-zero-but-an-invalid-id-leaves-the-output-alone) maps 54 IDs to stored values and clears the output for 74 others. Four out-of-range tests left the output unchanged. [Usage during play](mysteries.md#question-37) remains open.

The European PS2 [record insertion](discoveries.md#-three-trees-travel-with-one-record) copies three trees. Synthetic checks covered empty and populated trees with a substitute for one recursive helper. The [events that populate them](mysteries.md#question-36) remain unknown.

The European PS2 [sound variable lookup](discoveries.md#-a-repeated-key-keeps-its-first-entry) returns an existing entry when the keys compare equal. Four synthetic searches checked the insertion decision. [Repeated keys in game data](mysteries.md#question-35) remain unverified.
