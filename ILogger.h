#ifndef ILOGGER_H
#define ILOGGER_H

class ILogger
{
public:
    virtual ~ILogger() = default;

    virtual void debug(const char *format, ...) = 0;

    virtual void info(const char *format, ...) = 0;

    virtual void warning(const char *format, ...) = 0;

    virtual void error(const char *format, ...) = 0;
};

#endif // ILOGGER_H
