#include "events.h"
#include "frame91.h"

Frame91::Frame91()
: FrameData()
{
    name = std::string("Schmup - Space", 14);
}
void Frame91::init()
{
    ((Frames*)frame)->on_frame_91_init();
}
void Frame91::on_end()
{
    ((Frames*)frame)->reset();
}
void Frame91::event_callback(int id)
{
}
void Frame91::handle_events()
{
    ((Frames*)frame)->handle_frame_91_events();
}
void Frame91::handle_pre_events()
{
    ((Frames*)frame)->handle_frame_91_pre_events();
}
void Frame91::on_start()
{
    ((Frames*)frame)->on_frame_91_start_events();
}
