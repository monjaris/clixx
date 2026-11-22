#include <format>
#include "clixx/Value.hpp"
CLIXX_NAMESPACE_BEGIN()

Value::Value(const char* value)
    : m_default(value), m_value(value)
{}


const std::string& Value::str() const {
    return m_value;
}


const std::string& Value::defaultValue() const {
    return m_default;
}


std::string Value::repr(bool post_comma) const {
    return m_value + (post_comma? ", " : "");
}


CLIXX_NAMESPACE_END()
