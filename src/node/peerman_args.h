// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#ifndef KWALACOIN_NODE_PEERMAN_ARGS_H
#define KWALACOIN_NODE_PEERMAN_ARGS_H

#include <net_processing.h>

class ArgsManager;

namespace node {
void ApplyArgsManOptions(const ArgsManager& argsman, PeerManager::Options& options);
} // namespace node

#endif // KWALACOIN_NODE_PEERMAN_ARGS_H
