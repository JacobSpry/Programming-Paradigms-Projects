# The tests start their own Registry and counts Agent (same names as the ones
# the application starts), so stop the app first to avoid :already_started errors.
Application.stop(:enrollment_processor)

ExUnit.start()
