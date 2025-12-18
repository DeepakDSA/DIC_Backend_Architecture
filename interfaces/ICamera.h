#ifndef ICAMERA_H
#define ICAMERA_H

class ICamera {
public:
    virtual ~ICamera() = default;

    virtual bool open() = 0;
    virtual void capture() = 0;
};

#endif // ICAMERA_H
