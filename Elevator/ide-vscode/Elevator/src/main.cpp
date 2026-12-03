#include "trace/trace.h"
#include "xf/xf.h"
#include "app/factory.h"

int main(int argc, char *argv[])
{
    XF::initialize(argc, argv);

    app::Factory::initialize();
    app::Factory::build();

    const int execReturn = XF::exec();
    Trace::out("Warning: You are about to leave the main function!");
    return execReturn;
}