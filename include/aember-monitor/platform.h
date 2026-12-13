/**
 * @file platform.h
 * @brief Which Qt platform plugin draws: the framebuffer or offscreen.
 */
#pragma once

#include <QByteArray>
#include <QString>

namespace aember::monitor {

/// "linuxfb" if @p framebuffer is a character device, otherwise
/// "offscreen". Only a device counts: without a framebuffer on the host,
/// LXC's optional bind (`create=file`) still leaves an empty regular file
/// at /dev/fb0 in the container, and linuxfb aborts on it.
QByteArray ChoosePlatform(const QString& framebuffer);

}  // namespace aember::monitor
