#include "sed.hpp"


Sed::Sed(const std::string &filename, const std::string &s1, const std::string &s2)
    : _filename(filename), _s1(s1), _s2(s2)
{
}

Sed::~Sed()
{
}

int Sed::run() const
{
    if (_s1.empty())
    {
        std::cerr << "Error: s1 must not be empty\n";
        return 1;
    }

    std::ifstream ifs(_filename.c_str(), std::ios::in | std::ios::binary);
    if (!ifs)
    {
        std::cerr << "Error: cannot open file '" << _filename << "' for reading\n";
        return 1;
    }

    std::ostringstream buf;
    buf << ifs.rdbuf();
    std::string content = buf.str();
    ifs.close();

    std::string outname = _filename + ".replace";
    std::ofstream ofs(outname.c_str(), std::ios::out | std::ios::binary | std::ios::trunc);
    if (!ofs)
    {
        std::cerr << "Error: cannot open file '" << outname << "' for writing\n";
        return 1;
    }

    std::string::size_type pos = 0;
    std::string::size_type prev = 0;

    while ((pos = content.find(_s1, prev)) != std::string::npos)
    {
        ofs << content.substr(prev, pos - prev);
        ofs << _s2;
        prev = pos + _s1.length();
    }
    ofs << content.substr(prev);

    ofs.close();
    return 0;
}
