#pragma once

#include "../utils/macros.h"

// NOLINTBEGIN(cppcoreguidelines-macro-usage,cppcoreguidelines-macro-to-enum)
// #define DEFAULT_CPS_LOGGING_LEVEL ArduinoLogLevel::LogLevelInfo
#define ENABLE_BLUETOOTH_DELTA_TIME_LOGGING true
#define ENABLE_RUNTIME_SETTINGS false

#define ENABLE_DEBOUNCE_FILTER true

#define DEVICE_NAME EspRowingMonitor
#define MODEL_NUMBER MyWaterrower
#define ADD_BLE_SERVICE_TO_DEVICE_NAME false

// Machine settings
#define IMPULSES_PER_REVOLUTION 6
#define FLYWHEEL_INERTIA 0.7 // Effective inertia incl. entrained water; gives plausible watts (no reference erg available)
#define SPROCKET_RADIUS 5
#define CONCEPT_2_MAGIC_NUMBER 2.8 // Concept2 standard, keeps pace and watts consistent with C2 numbers

// Sensor signal filter settings
#define ROTATION_DEBOUNCE_TIME_MIN 7
#define ROWING_STOPPED_THRESHOLD_PERIOD 7'000

// Drag factor filter settings
#define GOODNESS_OF_FIT_THRESHOLD 0.9
#define MAX_DRAG_FACTOR_RECOVERY_PERIOD 6'000
#define LOWER_DRAG_FACTOR_THRESHOLD 10000 // Observed drag factor ~20000-25000 at current water level and inertia
#define UPPER_DRAG_FACTOR_THRESHOLD 40000
#define DRAG_COEFFICIENTS_ARRAY_LENGTH 3

// Stroke phase detection filter settings
#define MINIMUM_POWERED_TORQUE 0
#define MINIMUM_DRAG_TORQUE 0
#define STROKE_DETECTION_TYPE STROKE_DETECTION_TORQUE // SLOPE cut off the second half of the drive
#define MINIMUM_RECOVERY_SLOPE_MARGIN 0.00002 // Only relevant if STROKE_DETECTION_TYPE is either BOTH or TORQUE
#define MINIMUM_RECOVERY_SLOPE 0              // Only relevant if STROKE_DETECTION_TYPE is either BOTH or SLOPE
#define MINIMUM_RECOVERY_TIME 700
#define MINIMUM_DRIVE_TIME 400
#define IMPULSE_DATA_ARRAY_LENGTH 12
#define DRIVE_HANDLE_FORCES_MAX_CAPACITY 200
// #define FLOATING_POINT_PRECISION PRECISION_DOUBLE

// NOLINTEND(cppcoreguidelines-macro-usage,cppcoreguidelines-macro-to-enum)