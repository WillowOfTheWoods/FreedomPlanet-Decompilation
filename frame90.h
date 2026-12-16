#ifndef CHOWDREN_FRAME90_H
#define CHOWDREN_FRAME90_H

#include "frame.h"

class Frame90 : public FrameData
{
public:
    Frame90();
    void init();
    void on_end();
    void event_callback(int id);
    void handle_events();
    void handle_pre_events();
    void on_start();
};

#endif // CHOWDREN_FRAME90_H
