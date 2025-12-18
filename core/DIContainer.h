#ifndef DICONTAINER_H
#define DICONTAINER_H

#include <memory>
#include <unordered_map>
#include <typeindex>

class DIContainer {
public:
    template<typename Interface>
    void registerInstance(std::shared_ptr<Interface> instance) {
        services[typeid(Interface)] = instance;
    }

    template<typename Interface>
    std::shared_ptr<Interface> resolve() {
        return std::static_pointer_cast<Interface>(
            services.at(typeid(Interface))
            );
    }

private:
    std::unordered_map<std::type_index, std::shared_ptr<void>> services;
};

#endif // DICONTAINER_H
