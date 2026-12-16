#ifndef CHOWDREN_FRAME91_H
#define CHOWDREN_FRAME91_H

#include "frame.h"

class Frame91 : public FrameData
{
public:
    Frame91();
    void init();
    void on_end();
    void event_callback(int id);
    void handle_events();
    void handle_pre_events();
    void on_start();
};

#endif // CHOWDREN_FRAME91_H
