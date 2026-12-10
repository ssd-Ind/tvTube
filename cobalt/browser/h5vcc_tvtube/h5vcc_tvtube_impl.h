// Copyright 2026 Reis Can (reisxd). All Rights Reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

#ifndef COBALT_BROWSER_H5VCC_TVTUBE_H5VCC_TVTUBE_IMPL_H_
#define COBALT_BROWSER_H5VCC_TVTUBE_H5VCC_TVTUBE_IMPL_H_

#include <string>

#include "cobalt/browser/h5vcc_tvtube/public/mojom/h5vcc_tvtube.mojom.h"
#include "content/public/browser/document_service.h"
#include "mojo/public/cpp/bindings/pending_receiver.h"

namespace content {
class RenderFrameHost;
}  // namespace content

namespace h5vcc_tvtube {

// Implements the H5vccTvTube Mojo interface and extends
// DocumentService so that an object's lifetime is scoped to the corresponding
// document / RenderFrameHost (see DocumentService for details).
class H5vccTvTubeImpl
    : public content::DocumentService<mojom::H5vccTvTube> {
 public:
  // Creates a H5vccTvTubeImpl. The H5vccTvTubeImpl is bound to the
  // receiver and its lifetime is scoped to the render_frame_host.
  static void Create(content::RenderFrameHost* render_frame_host,
                     mojo::PendingReceiver<mojom::H5vccTvTube> receiver);

  H5vccTvTubeImpl(const H5vccTvTubeImpl&) = delete;
  H5vccTvTubeImpl& operator=(const H5vccTvTubeImpl&) = delete;

  void InstallAppFromURL(const std::string& url, InstallAppFromURLCallback callback) override;
  void GetVersion(GetVersionCallback callback) override;
  void GetArchitecture(GetArchitectureCallback callback) override;
  void GetBrandAndModel(GetBrandAndModelCallback callback) override;
  void SetFrameRate(float frame_rate) override;
  void SetUserAgent(const std::string& user_agent) override;

 private:
  H5vccTvTubeImpl(content::RenderFrameHost& render_frame_host,
                     mojo::PendingReceiver<mojom::H5vccTvTube> receiver);
};

}  // namespace h5vcc_tvtube

#endif  // COBALT_BROWSER_H5VCC_TVTUBE_H5VCC_TVTUBE_IMPL_H_
