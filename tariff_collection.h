#ifndef TARIFF_COLLECTION_H_
#define TARIFF_COLLECTION_H_

#include <memory>
#include <vector>

#include "tariff.h"

/// <summary>Обрабатывает коллекцию тарифов через указатель на базовый класс.</summary>
void processTariffCollection(const std::vector<std::unique_ptr<Tariff>>& tariffs);

#endif  // TARIFF_COLLECTION_H_