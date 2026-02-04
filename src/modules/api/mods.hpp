#pragma once
#include <functional.hpp>
#include <map>
#include <string>

namespace cyber::api {
    std::map<std::string, StdFunction<bool()>> const& getCheats();
}
