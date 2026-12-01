#pragma once

#include "core/image/image_handle.hpp"
#include "core/image/image_sampler.hpp"
#include <cstdint>
#include <string>
#include <vector>

namespace SimpleEngine {
namespace Core {
class Cubemap2 {
  Cubemap2() = default;
  Cubemap2(const std::string &path, const ImageHandle &pxHandle,
           const ImageHandle &pyHandle, const ImageHandle &pzHandle,
           const ImageHandle &nxHandle, const ImageHandle &nyHandle,
           const ImageHandle &nzHandle);
  ~Cubemap2();

  const std::string &GetPath() const;
  std::vector<ImageHandle> GetImageHandles() const;
  const ImageSampler *GetSampler() const;
  uint32_t GetBindlessIndex() const;

  void SetSampler(ImageSampler *pSampler);
  void SetBindlessIndex(uint32_t index);

private:
  std::string m_Path = "";

  ImageHandle m_PxImageHandle;
  ImageHandle m_PyImageHandle;
  ImageHandle m_PzImageHandle;
  ImageHandle m_NxImageHandle;
  ImageHandle m_NyImageHandle;
  ImageHandle m_NzImageHandle;

  const ImageSampler *m_pSampler = nullptr;
  uint32_t m_BindlessIndex = 0;
};
} // namespace Core
} // namespace SimpleEngine
