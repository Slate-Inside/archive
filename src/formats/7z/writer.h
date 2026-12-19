// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once

#include "../../core/driver.h"

namespace slate::archive::detail::sevenz {

std::unique_ptr<WriterImpl> make_writer();

} // namespace slate::archive::detail::sevenz
