#include "record.h"

Record::Record(int id, const std::string& name) : id_(id), name_(name) {}

int Record::getId() const {
	return id_;
}

std::string Record::getName() const {
	return name_;
}

bool Record::operator==(const Record& other) const {
	return id_ == other.id_;
}

bool Record::operator<(const Record& other) const {
	return id_ < other.id_;
}

bool Record::operator>(const Record& other) const {
	return id_ > other.id_;
}

std::ostream& operator<<(std::ostream& os, const Record& r) {
	os << "[" << r.getId() << ": " << r.getName() << "]";
	return os;
}