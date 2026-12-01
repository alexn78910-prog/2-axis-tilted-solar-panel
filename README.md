# 2-axis-tilted-solar-panel
A solar panel mounted on two servo motors with four light-dependent resistors (LDRs) that automatically tilts toward the brightest light source throughout the day, paired with a voltage/current sensor that logs power output to a Python dashboard.

# Features
- Dual-axis tracking where four ldrs are in a quadrant sensor head steer a solar panel on two servo motors to keep it pointed at the brightest light
- A fixed control panel running alongside the tracker, so the extra energy can be measured
- INA219 sensors logging the voltage and current of both panels, with the servos' energy use counted in the result
- Real-time clock that timestamps every reading
- Records the panel angle and time of day at the brightest and dimmest light
- Temperature logging for the panel and battery
- Database and Python dashboard that show trends and the best angle for each time of day
- Battery storage with a charge controller, protection board (BMS) and fuses
- Overcharge cut-off handled in hardware, and monitored by the microcontroller
- Low-light power saving: the panel holds its position and unused subsystems are switched off
- Stretch goals: maximum power point tracking, a small wind turbine charging the same battery, and a custom controller PCB

# Prototype 1(1-Axis Tracking)
two photoresistors control the servo based on the difference in light they recieve. This stage tests the core idea of the tracker, using the difference between two sensors to find the direction of the light, before adding a second axis.
