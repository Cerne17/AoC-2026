#include "solution.hpp"
#include "input.hpp"
#include <string>
#include <vector>
#include <map>

namespace
{
    struct Item
    {
        std::string name;
        long long quantity;
        long long price;
    };

    struct Merchant
    {
        std::string name;
        std::vector<Item> items;
    };

    class Day : public aoc::Solution
    {
    private:
        std::vector<Merchant> merchants;

    public:
        void
        parse(const aoc::Input &input) override
        {
            std::vector<std::vector<std::string>> blocks = input.blocks();

            for (const auto &block : blocks)
            {
                Merchant merchant;
                merchant.name = block[0];

                for (size_t i = 1; i < block.size(); ++i)
                {
                    const std::string &line = block[i];
                    size_t first_space = line.find(' ');
                    size_t second_space = line.find(' ', first_space + 1);

                    Item item;
                    item.name = line.substr(0, first_space);
                    item.quantity = std::stoi(line.substr(first_space + 1, second_space - first_space - 1));
                    item.price = std::stoi(line.substr(second_space + 1));
                    merchant.items.push_back(item);
                }
                merchants.push_back(merchant);
            }
        }

        aoc::Answer part1() override
        {
            std::string richest_merchant_name;
            long long max_price = 0;
            for (const auto &merchant : merchants)
            {
                long long total_price = 0;

                for (const auto &item : merchant.items)
                {
                    total_price += item.quantity * item.price;
                }
                if (total_price > max_price)
                {
                    max_price = total_price;
                    richest_merchant_name = merchant.name;
                }
                else if (total_price == max_price)
                {
                    if (merchant.name < richest_merchant_name)
                    {
                        richest_merchant_name = merchant.name;
                    }
                }
            }
            return richest_merchant_name;
        }

        aoc::Answer part2() override
        {
            std::map<std::string, long long> cheapest_items;
            for (const auto &merchant : merchants)
            {
                for (const auto &item : merchant.items)
                {
                    if (cheapest_items.find(item.name) == cheapest_items.end() || item.price < cheapest_items[item.name])
                    {
                        cheapest_items[item.name] = item.price;
                    }
                }
            }

            long long total_price = 0;
            for (const auto &item : cheapest_items)
            {
                total_price += item.second;
            }
            return total_price;
        }
    };
} // namespace

namespace aoc
{
    std::unique_ptr<Solution> make_solution()
    {
        return std::make_unique<Day>();
    }
} // namespace aoc