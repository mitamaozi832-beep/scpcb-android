// Loader_X 的 stub（DirectX .x 模型，安卓不支持）
#include "../engine/blitz3d/loader_x.h"
MeshModel* Loader_X::load(const std::string& f, const Transform& conv, int hint){
    (void)f; (void)conv; (void)hint; return nullptr;
}
