#include <iostream>
#include <string>
#include <array>
#include <cstdint>

int main() {
    std::string_view s = "yggvgoyggrgovrgvvogyyvvryyggygvgvvogovyovoggrrvvrovgyvyovyooggyvrgvgvrggggvrrvoggvoyogvvgvygyvgvvgyvyrgggrvggovrgvogrvrovgroorgovgggyyvoygrovyroygogogryvvgrvrroyvovyoyvvovyyogyyogvgvogvvgvgyrgvooyryrgovyvygyyrrvvvyoygyoyovyvgoryyrggvyooovgyvyoggvovyyvgororrrygorgyogggvryyryvgoorgvoyryyovgyvygogogvyvrvygrryogryoyggggryrgroorvvgrygovyvyyvgrrygvorgvooygygovrvvyoggvrgryvvvgvvgvgrgrvoygogvvvyvgvrrygvovvyyvgggvvorgoogvgyggyvvrovygyyorgvgvyoyvyvrorgryyvvogygggovggovvvggyoggvvgvgvgvvoovvovryvvvovgovgrvgooyovgoggyogvrgvgrygyyooorgogoovvyovvvoygvygygoygovgoyogvgogygovgvyggvgvgooyrrvgvggrvvgyyyyygrggvovrvgoryooyrggovvgvoogrygygorvrrrgovvyvvvogygyvygrgrgoyrvgvvrygyyogvrrgoyryrvrvyoyggyrgggyvgorvgyoggvoyvrvvorygovvygovvovvogyovvrvyogvyyrogyvvggvvygooyvggvgvvyvgoovvoggvgrvrgoyoyyovyvyoyoyvyggorvogyogyvyyyyyoygvrgggyrvgvgovyrvgogoorovgvvvgvryovgyvyvyoryoyggogorygvyrgooyvvgryyyrvyvvrgvgoorggvvgrvvgovoyvgyogvoggovoovgvgygvrvovyyovogoyvrvvgoyyovgvygvogyvvvgyyvrrrgryoyvogvvgyovovygvgggvyrggrvvvovrrorvvrgovvoorygvvvrggvgrvrgogooryooggogvoyvy";
    
    constexpr auto distanceMap = []{
        constexpr std::array<char, 6> chars {'r', 'o', 'y', 'g', 'b', 'v'};
        std::array<std::array<uint8_t, 24>, 24> arr{};
        for (auto y{0}; y < 6; ++y) {
            for (auto x{0}; x < 6; ++x) {
                arr[chars[y] - 'b'][chars[x] - 'b'] = (((6 - x) + y + 5) % 6) + 1;
            }
        }
        return arr;
    }();

    const auto GetDistance = [&distanceMap](const char& from, const char& to) {
        return distanceMap[to - 'b'][from - 'b'];
    };

    int len = GetDistance('r', s[0]);

    for (auto i{0}; i < s.size() - 1; ++i) {
        len += GetDistance(s[i], s[i + 1]);
    }

    std::cout << len << std::endl;
}