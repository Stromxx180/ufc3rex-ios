// ufc3 - ReXGlue Recompiled Project

#include "generated/default/ufc3_init.h"
#include "ufc3_app.h"

#ifdef _WIN32
#include "first_run_save.h"
#include "import_trace.h"
#include "save_guard.h"
#include "bare_knuckle.h"
#include "blood.h"
#include "cuts.h"
#include "perf_probe.h"
#include "cutscene_60.h"
#include "legacy_roster.h"
#include "heap_trace.h"
#include "physical_heap.h"
#include "fighter_music.h"
#include "unlock_all.h"
#include "caf_points.h"
#include "ultimate_unlock.h"
#include "pride_range.h"
#include "dialogue_trace.h"
#include "dlc_sound_banks.h"
#include "position_guard.h"
#include "acce_trace.h"
#include "flare_trace.h"
#include "skip_trace.h"
#include "steady_skin_light.h"
#include "venues.h"
#include "test_pad.h"
#endif

REX_DEFINE_APP(ufc3, Ufc3App::Create)

#if defined(__APPLE__)
#include <TargetConditionals.h>
#if TARGET_OS_IOS
extern "C" int rex_ios_main(int argc, char** argv);
int main(int argc, char** argv) {
  return rex_ios_main(argc, argv);
}
#endif
#endif

#ifndef _WIN32
void ufc3_bk_tape(rex::ppc::Register&) {}
void ufc3_cut_hit(rex::ppc::Register&, rex::ppc::Register&, rex::ppc::Register&) {}
void ufc3_bk_glove(rex::ppc::Register&) {}
void ufc3_bleed_hit(rex::ppc::Register&) {}
void ufc3_cut_meter(rex::ppc::Register&, rex::ppc::Register&) {}
void ufc3_bleed_step(rex::ppc::Register&) {}
void ufc3_cut_chance(rex::ppc::Register&) {}
void ufc3_pride_fold(rex::ppc::Register&) {}
void ufc3_bleed_delay(rex::ppc::Register&, rex::ppc::Register&) {}
void ufc3_blood_level(rex::ppc::Register&, rex::ppc::Register&, rex::ppc::Register&) {}
void ufc3_doctor_roll(rex::ppc::Register&, rex::ppc::Register&, rex::ppc::Register&) {}
void ufc3_doctor_stop(rex::ppc::Register&) {}
void ufc3_pride_range_end(rex::ppc::Register&) {}
void ufc3_attire_load_skip(rex::ppc::Register&, rex::ppc::Register&, rex::ppc::Register&) {}
void ufc3_attire_load_begin(rex::ppc::Register&) {}
void ufc3_attire_load_rename(rex::ppc::Register&, rex::ppc::Register&, rex::ppc::Register&) {}
#endif
