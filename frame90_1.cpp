#include "events.h"
#include "frame90.h"

Frame90::Frame90()
: FrameData()
{
    name = std::string("Weapon Select", 13);
}
void Frame90::init()
{
    ((Frames*)frame)->on_frame_90_init();
}
void Frame90::on_end()
{
    ((Frames*)frame)->reset();
}
void Frame90::event_callback(int id)
{
}
void Frame90::handle_events()
{
    ((Frames*)frame)->handle_frame_90_events();
}
void Frame90::handle_pre_events()
{
    ((Frames*)frame)->handle_frame_90_pre_events();
}
void Frame90::on_start()
{
    ((Frames*)frame)->on_frame_90_start_events();
}
