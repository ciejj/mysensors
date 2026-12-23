/**
 * @file Mapping.hpp
 * @author Grzegorz Krajewski
 *
 * Mappings.
 *
 * @license GPL V2
 */

#pragma once

#include <OneButton.h>

namespace Relay {
  const uint8_t OFF  = 0;
  const uint8_t ON   = 1;
  const uint8_t FLIP = 2;
}
const bool ActiveLow = true;

// Child ID declaration of relays
const uint8_t BOILER_ROOM_BATHTTUB_ID    = 50;
const uint8_t GARAGE_CEILING_ID          = 51;
const uint8_t BOILER_ROOM_ID             = 52;
const uint8_t GARAGE_CORRIDOR_ID         = 53;
const uint8_t BAR_ID                     = 54;
const uint8_t PANTRY_SMALL_ID            = 55;
const uint8_t LIVING_ROOM_TABLE_ID       = 56;
const uint8_t PANTRY_BIG_ID              = 57;
const uint8_t GARAGE_WALLS_ID            = 58;
const uint8_t STAIRS_SCONES_ID           = 59;
const uint8_t BEDROOM_ID                 = 60;
const uint8_t BEDROOM_BED_ID             = 61;
const uint8_t HALL_UP_1_ID               = 62;
const uint8_t HALL_UP_2_ID               = 63;
const uint8_t DRESSING_TABLE_ID          = 64;
const uint8_t TO_BE_USED                 = 65;
const uint8_t GARAGE_OUTSIDE_1_ID        = 66;
const uint8_t GARAGE_OUTSIDE_2_ID        = 67;
const uint8_t TERRACE_ID                 = 68;
const uint8_t BALCONY_1_ID               = 69;
const uint8_t HOUSE_OUTSIDE_ID           = 70;
const uint8_t ATTIC_ID                   = 71;
const uint8_t TREES_ID                   = 72;              
const uint8_t BALCONY_2_ID               = 73;
const uint8_t H_CLOAK_ROOM               = 74;
const uint8_t H_VESTIBULE_ID             = 75;
const uint8_t H_LIVING_ROOM              = 76;
const uint8_t H_KITCHEN                  = 77;
const uint8_t H_BATHROOM_DOWN            = 78;
const uint8_t H_ROOM_DOWN                = 79;
const uint8_t H_ROOM_B                   = 80;
const uint8_t H_ROOM_L                   = 81;
const uint8_t H_ROOM_N                   = 82;
const uint8_t H_BEDROOM                  = 83;
const uint8_t H_OFFICE                   = 84;
const uint8_t H_BATHROOM_UP              = 85;
const uint8_t H_LAUNDRY                  = 86;
const uint8_t HEATING_PUMP_ID            = 87;
const uint8_t WATER_PUMP_ID              = 88;
const uint8_t HEATING_ID                 = 89;

typedef struct {
  const uint8_t id;
  const char* description;
  const uint8_t pin;
  bool activelow;
} SensorsStruct;

SensorsStruct Sensors [] = {
//  Child ID                      description             pin activelow
{BOILER_ROOM_BATHTTUB_ID, "boiler_room-bathtub",          13, false},
{GARAGE_CEILING_ID,       "garage_ceiling",               12, false},
{BOILER_ROOM_ID,          "boiler_room",                  11, false},
{GARAGE_CORRIDOR_ID,      "garage_corridor",              10, false},
{BAR_ID,                  "bar",                           9, false},
{PANTRY_SMALL_ID,         "pantry_small",                  8, false},
{LIVING_ROOM_TABLE_ID,    "living_room-table",             7, false},
{PANTRY_BIG_ID,           "pantry_bit",                    6, false},
{GARAGE_WALLS_ID,         "garage_walls",                  5, false},
{STAIRS_SCONES_ID,        "stairs-scones",                 4, false},
{BEDROOM_ID,              "bedroom",                       3, false},
{BEDROOM_BED_ID,          "bedroom-bed",                   2, false},
{HALL_UP_1_ID,            "hall_up-1",                    14, false},
{HALL_UP_2_ID,            "hall_up-2",                    15, false},
{DRESSING_TABLE_ID,       "dressing_table",               16, false},
{TO_BE_USED,              "not_used",                     17, false},
{GARAGE_OUTSIDE_1_ID,     "garage-outside-1",             18, false},
{GARAGE_OUTSIDE_2_ID,     "garage-outside-2",             19, false},
{TERRACE_ID,              "terrace",                      20, false},
{BALCONY_1_ID,            "balcony-1",                    21, false},
{HOUSE_OUTSIDE_ID,        "house-outside",                22, false},
{ATTIC_ID,                "attic",                        23, false},
{TREES_ID,                "trees",                        24, false},
{BALCONY_2_ID,            "balcony-2",                    25, false},
{H_CLOAK_ROOM,            "heater_cloak_room",            26, false},
{H_VESTIBULE_ID,          "heater_vestibule",             27, false},
{H_LIVING_ROOM,           "heater_living_room",           28, false},
{H_KITCHEN,               "heater_kitchen",               29, false},
{H_BATHROOM_DOWN,         "heater_bathroom_down",         30, false},
{H_ROOM_DOWN,             "heater_room_down",             31, false},
{H_ROOM_B,                "heater_room_B",                32, false},
{H_ROOM_L,                "heater_room_L",                33, false},
{H_ROOM_N,                "heater_room_N",                34, false},
{H_BEDROOM,               "heater_bedroom",               35, false},
{H_OFFICE,                "heater_office",                36, false},
{H_BATHROOM_UP,           "heater_bathroom_up",           37, false},
{H_LAUNDRY,               "heater_laundry",               38, false},
{HEATING_PUMP_ID,         "heating_pump",                 40, false},
{WATER_PUMP_ID,           "water_pump",                   41, false},
{HEATING_ID,              "boiler",                       39, false}
};
const uint8_t maxSensors = sizeof(Sensors) / sizeof(SensorsStruct);
MyMessage msgs[maxSensors+1]; //door is extra case

uint8_t getIdx(uint8_t sensorId) {
  for (uint8_t i = 0; i < maxSensors; i++) {
    if (Sensors[i].id == sensorId) return(i);
  }
  return(-1);
}

// Pushbuttons declaration
// Remember that names should be consistent with main loop in gateway.ino
OneButton boiler_room_bathtub(A0,true);
OneButton garage_ceiling(A1,true);
OneButton boiler_room(A2,true);
OneButton garage_corridor(A3,true);
OneButton bar(A4,true);
OneButton pantry_small(A5,true);
OneButton living_room_table(A6,true);
OneButton pantry_big(A7,true);

OneButton garage_walls(A8,true);
OneButton stairs_scones(A9,true);
OneButton bedroom(A10,true);
OneButton bedroom_bed(A11,true);
OneButton hall_up_b1(A12,true);
OneButton hall_up_b2(A13,true);
OneButton dressing_table(A14,true);

OneButton garage_outside_b1(52,true);
OneButton garage_outside_b2(51,true);
OneButton terrace(50,true);
OneButton balcony_b1(49,true);
OneButton house_outside(48,true);
OneButton attic(47,true);
OneButton trees(46,true);
OneButton balcony_b2(45,true);
