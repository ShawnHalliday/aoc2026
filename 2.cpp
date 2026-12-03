#include <iostream>
#include <string>
#include <array>
#include <utility>
#include <cstdint>

int main() {
    std::string s = "yggvgoyggrgovrgvvogyyvvryyggygvgvvogovyovoggrrvvrovgyvyovyooggyvrgvgvrggggvrrvoggvoyogvvgvygyvgvvgyvyrgggrvggovrgvogrvrovgroorgovgggyyvoygrovyroygogogryvvgrvrroyvovyoyvvovyyogyyogvgvogvvgvgyrgvooyryrgovyvygyyrrvvvyoygyoyovyvgoryyrggvyooovgyvyoggvovyyvgororrrygorgyogggvryyryvgoorgvoyryyovgyvygogogvyvrvygrryogryoyggggryrgroorvvgrygovyvyyvgrrygvorgvooygygovrvvyoggvrgryvvvgvvgvgrgrvoygogvvvyvgvrrygvovvyyvgggvvorgoogvgyggyvvrovygyyorgvgvyoyvyvrorgryyvvogygggovggovvvggyoggvvgvgvgvvoovvovryvvvovgovgrvgooyovgoggyogvrgvgrygyyooorgogoovvyovvvoygvygygoygovgoyogvgogygovgvyggvgvgooyrrvgvggrvvgyyyyygrggvovrvgoryooyrggovvgvoogrygygorvrrrgovvyvvvogygyvygrgrgoyrvgvvrygyyogvrrgoyryrvrvyoyggyrgggyvgorvgyoggvoyvrvvorygovvygovvovvogyovvrvyogvyyrogyvvggvvygooyvggvgvvyvgoovvoggvgrvrgoyoyyovyvyoyoyvyggorvogyogyvyyyyyoygvrgggyrvgvgovyrvgogoorovgvvvgvryovgyvyvyoryoyggogorygvyrgooyvvgryyyrvyvvrgvgoorggvvgrvvgovoyvgyogvoggovoovgvgygvrvovyyovogoyvrvvgoyyovgvygvogyvvvgyyvrrrgryoyvogvvgyovovygvgggvyrggrvvvovrrorvvrgovvoorygvvvrggvgrvrgogooryooggogvoyvy";
    constexpr auto map = [] {
        std::array<uint8_t, 128> arr{};
        arr['r'] = 0;
        arr['o'] = 1;
        arr['y'] = 2;
        arr['g'] = 3;
        arr['b'] = 4;
        arr['v'] = 5;
        return arr;
    }();
    auto distance = [&map](const char from, const char to){
        return (((map[to] - map[from]) + 5) % 6) + 1;
    };
    
    int len = distance('r', s[0]);

    for (auto i{0}; i < s.size() - 1; ++i) {
        len += (((map[s[i+1]] - map[s[i]]) + 5) % 6) + 1;
    }

    std::cout << len;
}