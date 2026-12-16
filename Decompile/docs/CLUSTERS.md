# Cluster proposals: CCallback (51) + GSysAlloc-neighbourhood (23)

Format: `ccallback_clusters.json` + `gsysalloc_clusters.json` (one JSON per group; rows are clusters). Sidecar only — no tracked files edited.

## CCallback (51 bodies, bracket 0x00798e40-0x00799b30)

| cluster | n | proposed class | confidence |
|---|---|---|---|
| CC-01 | 4 | CCallback instantiation (unidentified Owner), Event=Notification_RoomMessage | medium (Event name from strings) |
| CC-02 | 4 | CCallback instantiation (unidentified Owner), Event=Notification_ChatEvent | medium (Event name from strings) |
| CC-03 | 4 | CCallback instantiation (unidentified Owner), Event=Notification_MuteListChanged | medium (Event name from strings) |
| CC-04 | 4 | CCallback instantiation (unidentified Owner), Event=Notification_Local_Users_Changed | medium (Event name from strings) |
| CC-05 | 4 | CCallback instantiation (unidentified Owner), Event=Notification_ReceivedDataMessageFromUser | medium (Event name from strings) |
| CC-06 | 4 | CCallback instantiation (unidentified Owner), Event=Notification_MemberJoinedParty | medium (Event name from strings) |
| CC-07 | 4 | CCallback instantiation (unidentified Owner), Event=Notification_MemberLeftParty | medium (Event name from strings) |
| CC-08 | 4 | CCallback instantiation (unidentified Owner), Event=Notification_Game_Started | medium (Event name from strings) |
| CC-09 | 4 | CCallback instantiation (unidentified Owner), Event=Notification_Game_Ending | medium (Event name from strings) |
| CC-10 | 4 | CCallback instantiation (unidentified Owner), Event=Notification_Game_Ended | medium (Event name from strings) |
| CC-11 | 4 | CCallback instantiation (unidentified Owner), Event=Notification_Got_Room_Invite | medium (Event name from strings) |
| CC-12 | 2 | CCallback instantiation (unidentified Owner), Event=Notification_Accepted_Room_Invite | medium (Event name from strings) |
| CC-13 | 1 | CCallback instantiation (unidentified Owner), Event=Client_Login handler (conditional logger) | medium (login event from strings) |
| CC-14 | 2 | unidentified thunk pair (not CCallback template bodies) | low |
| CC-15 | 1 | unidentified scalar-deleting destructor (compiler runtime shape) | medium (shape is canonical MSVC scalar-deleting dtor) |
| CC-16 | 1 | unidentified container/vector erase helper (not CCallback) | medium (body shape) |

Method: address adjacency (0x60-stride x12, gap 0x660 after 0x007992a0) + body shape (6B const / 31B logger via FUN_006efba0+FUN_007b30b0(f8) / 17B Vunassigned0066 v-dispatch descending v11..v01 / 6B small const 153..163) + functions.jsonl strings/calls + matched.json relocations. No Owner name is identified by any string/caller/relocation for CC-01..13 — Owners left unidentified per instructions. Event names are string-evidenced. CC-14..16 are demoted out of CCallback (thunks / scalar-deleting dtor boilerplate / container erase).

## GSysAlloc neighbourhood (23 bodies, span 0x0060a980-0x0060f690)

| cluster | n | proposed class | confidence |
|---|---|---|---|
| GS-01 | 2 | unidentified cluster 1 (MI pair A: vt1 0x009f3ed8 / vt2 0x009f3e80) | medium (pairing by identical vtable pair) |
| GS-02 | 3 | unidentified cluster 2 (MI pair B: vt1 0x009f3fb0 / vt2 0x009f3ff8) | medium (identical vtable pair + shared callee 0060c360) |
| GS-03 | 2 | unidentified cluster 3 (MI pair C: vt1 0x009f4050 / vt2 0x009f3ff8) | medium (identical vtable pair) |
| GS-04 | 1 | unidentified cluster 4 (single vtable 0x009f3d98) | low-medium (singleton |
| GS-05 | 2 | unidentified cluster 5 (owned-member destructors) | medium (identical f18/f28 teardown sequence) |
| GS-06 | 2 | unidentified cluster 6 (dual owned-pointer release) | medium (twin layout+shape) |
| GS-07 | 4 | unidentified cluster 7 (small accessors/comparators, free functions) | low (grouped by size/shape only |
| GS-08 | 2 | unidentified cluster 8 (construction helpers without vtable sets) | low (both construct, but callees/layouts unrelated) |
| GS-09 | 3 | unidentified cluster 9 (free-function helpers: zero/switch/state) | low (heterogeneous free functions |
| GS-10 | 1 | unidentified cluster 10 (flag setter, singleton) | low (singleton |
| GS-11 | 1 | unidentified cluster 11 (scalar-deleting dtor wrapper, singleton) | medium (sd-dtor shape) |

GSysAlloc proper: **none of the 23** (proof in `gsysalloc_clusters.json:gsysalloc_proper`). The 9f3xxx vtables appear in no class-catalog.json entry and no vtable_slots.csv rows (PTR_FUN labels only), so every GS cluster is `unidentified cluster N` with its vtable-pair/layout signature. Weak remainder clusters GS-07/08/09 are grouped by elimination and should be split at migration.

Validation: CC 51/51, GS 23/23, exact-once, non-overlapping, evidence non-empty per cluster: **PASS**.
