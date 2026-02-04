#include <iostream>
#include <vector>
#include <algorithm>

namespace  MorseCode {
    enum letters {
        m_a,
        m_b,
        m_c,
        m_d,
        m_e,
        m_f,
        m_g,
        m_h,
        m_i,
        m_j,
        m_k,
        m_l,
        m_m,
        m_n,
        m_o,
        m_p,
        m_q,
        m_r,
        m_s,
        m_t,
        m_u,
        m_v,
        m_w,
        m_x,
        m_y,
        m_z,
        m_,
    };
};

std::vector<std::string> Code{"._","_...","_._.","_..",".",".._.","__.","....","..",".___","_._","._..",
    "__","_.","___",".__.","__._","._.","...",
    "_",".._","..._",".__","_.._","_.__","__..","  "};

class MossCode {
private:
    std::string m_str{};
public:
    explicit MossCode(const std::string &str):
    m_str{str}{}

    MossCode()=default;

    std::string_view getStr() const{
        return m_str;
    }

    static MorseCode::letters to_letter(const char letter) {
        if (letter=='a') {
            return MorseCode::m_a;
        }else if (letter=='b') {
            return MorseCode::m_b;
        }else if (letter=='c') {
            return MorseCode::m_c;
        }else if (letter=='d') {
            return MorseCode::m_d;
        }else if (letter=='e') {
            return MorseCode::m_e;
        }else if (letter=='f') {
            return MorseCode::m_f;
        }else if (letter=='g') {
            return MorseCode::m_g;
        }else if (letter=='h') {
            return MorseCode::m_h;
        }else if (letter=='i') {
            return MorseCode::m_i;
        }else if (letter=='j') {
            return MorseCode::m_j;
        }else if (letter=='k') {
            return MorseCode::m_k;
        }else if (letter=='l') {
            return MorseCode::m_l;
        }else if (letter=='m') {
            return MorseCode::m_m;
        }else if (letter=='n') {
            return MorseCode::m_n;
        }else if (letter=='o') {
            return MorseCode::m_o;
        }else if (letter=='p') {
            return MorseCode::m_p;
        }else if (letter=='q') {
            return MorseCode::m_q;
        }else if (letter=='r') {
            return MorseCode::m_r;
        }else if (letter=='s') {
            return MorseCode::m_s;
        }else if (letter=='t') {
            return MorseCode::m_t;
        }else if (letter=='u') {
            return MorseCode::m_u;
        }else if (letter=='v') {
            return MorseCode::m_v;
        }else if (letter=='w') {
            return MorseCode::m_w;
        }else if (letter=='x') {
            return MorseCode::m_x;
        }else if (letter=='y') {
            return MorseCode::m_y;
        }else if (letter=='z') {
            return MorseCode::m_z;
        }
        return MorseCode::m_;
    }
};

std::string getMorseCode(MossCode& code) {
    std::string codey;
    for (const char c:code.getStr()) {
        codey+=Code[MossCode::to_letter(std::tolower(c))]+" ";
    }
    return codey;
}

int main() {
    MossCode code{"i am hungry"};
    std::cout<<getMorseCode(code)<<'\n';
    return 0;
}

//_.. . ..._ ._ _. ... ....