/**
 * @file platform.cpp
 * @brief ChoosePlatform: linuxfb only on a real framebuffer device.
 */
#include <sys/stat.h>

#include <aember-monitor/platform.h>

namespace aember::monitor {

QByteArray ChoosePlatform(const QString& framebuffer) {
  struct stat st {};
  const bool device = ::stat(framebuffer.toLocal8Bit().constData(), &st) == 0 &&
                      S_ISCHR(st.st_mode);
  return device ? QByteArrayLiteral("linuxfb") : QByteArrayLiteral("offscreen");
}

}  // namespace aember::monitor
