#include "core/resource2/cubemap2.hpp"
#include "core/image/image_handle.hpp"
#include "core/image/image_sampler.hpp"
#include <cstdint>
#include <string>
#include <vector>

namespace SimpleEngine {
namespace Core {
Cubemap2::Cubemap2(const std::string &path, const ImageHandle &pxHandle,
                   const ImageHandle &pyHandle, const ImageHandle &pzHandle,
                   const ImageHandle &nxHandle, const ImageHandle &nyHandle,
                   const ImageHandle &nzHandle) {
  m_Path = path;
  m_PxImageHandle = pxHandle;
  m_PyImageHandle = pyHandle;
  m_PzImageHandle = pzHandle;
  m_NxImageHandle = nxHandle;
  m_NyImageHandle = nyHandle;
  m_NzImageHandle = nzHandle;
}

Cubemap2::~Cubemap2() {
  // TODO: Destructor
}

const std::string &Cubemap2::GetPath() const { return m_Path; }
std::vector<ImageHandle> Cubemap2::GetImageHandles() const {
  return {
      m_PxImageHandle, m_PyImageHandle, m_PzImageHandle,
      m_NxImageHandle, m_NyImageHandle, m_NzImageHandle,
  };
}
const ImageSampler *Cubemap2::GetSampler() const { return m_pSampler; }
uint32_t Cubemap2::GetBindlessIndex() const { return m_BindlessIndex; }

void Cubemap2::SetSampler(ImageSampler *pSampler) { m_pSampler = pSampler; }
void Cubemap2::SetBindlessIndex(uint32_t index) { m_BindlessIndex = index; }
} // namespace Core
} // namespace SimpleEngine
