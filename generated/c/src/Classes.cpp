#include <HexaGenRuntime.hpp>
#include "Classes.h"
#include "prism.hpp"
#include "prism_asset.hpp"
#include "prism_texture_loader.hpp"
#include "shader_cache.hpp"

API_INTERNAL(::PrismObject*) PrismObjectCreate()
{
	return reinterpret_cast<::PrismObject*>(new HexaEngine::Prism::PrismObject());
}
API_INTERNAL(void) PrismObject_AddRef(::PrismObject* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismObject*>(self);
	ptr->AddRef();
}
API_INTERNAL(void) PrismObject_Release(::PrismObject* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismObject*>(self);
	ptr->Release();
}
template <typename T>
static inline T* DissolvePrismObj(HexaEngine::Prism::PrismObj<T>& ptr)
{
	return ptr.Detach();
}
API_INTERNAL(::PrismDevice*) PrismDevice_Create(::PrismDevice* self, ::DeviceDesc const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->Create(*reinterpret_cast<HexaEngine::Prism::DeviceDesc const*>(desc));
	return reinterpret_cast<::PrismDevice*>(DissolvePrismObj(ret));
}
API_INTERNAL(::CommandQueue*) PrismDevice_GetCommandQueue(::PrismDevice* self, ::uint32_t index)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->GetCommandQueue(index);
	return reinterpret_cast<::CommandQueue*>(ret);
}
API_INTERNAL(::CommandAllocator*) PrismDevice_CreateCommandAllocator(::PrismDevice* self, ::CommandAllocatorDesc const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateCommandAllocator(*reinterpret_cast<HexaEngine::Prism::CommandAllocatorDesc const*>(desc));
	return reinterpret_cast<::CommandAllocator*>(DissolvePrismObj(ret));
}
API_INTERNAL(::CommandList*) PrismDevice_CreateCommandList(::PrismDevice* self, ::CommandListDesc const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateCommandList(*reinterpret_cast<HexaEngine::Prism::CommandListDesc const*>(desc));
	return reinterpret_cast<::CommandList*>(DissolvePrismObj(ret));
}
API_INTERNAL(::Buffer*) PrismDevice_CreateBuffer(::PrismDevice* self, ::BufferDesc const* desc, ::SubresourceData const* initialData)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateBuffer(*reinterpret_cast<HexaEngine::Prism::BufferDesc const*>(desc), reinterpret_cast<HexaEngine::Prism::SubresourceData const*>(initialData));
	return reinterpret_cast<::Buffer*>(DissolvePrismObj(ret));
}
API_INTERNAL(::Texture1D*) PrismDevice_CreateTexture1D(::PrismDevice* self, ::Texture1DDesc const* desc, ::SubresourceData const* initialData)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateTexture1D(*reinterpret_cast<HexaEngine::Prism::Texture1DDesc const*>(desc), reinterpret_cast<HexaEngine::Prism::SubresourceData const*>(initialData));
	return reinterpret_cast<::Texture1D*>(DissolvePrismObj(ret));
}
API_INTERNAL(::Texture2D*) PrismDevice_CreateTexture2D(::PrismDevice* self, ::Texture2DDesc const* desc, ::SubresourceData const* initialData)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateTexture2D(*reinterpret_cast<HexaEngine::Prism::Texture2DDesc const*>(desc), reinterpret_cast<HexaEngine::Prism::SubresourceData const*>(initialData));
	return reinterpret_cast<::Texture2D*>(DissolvePrismObj(ret));
}
API_INTERNAL(::Texture3D*) PrismDevice_CreateTexture3D(::PrismDevice* self, ::Texture3DDesc const* desc, ::SubresourceData const* initialData)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateTexture3D(*reinterpret_cast<HexaEngine::Prism::Texture3DDesc const*>(desc), reinterpret_cast<HexaEngine::Prism::SubresourceData const*>(initialData));
	return reinterpret_cast<::Texture3D*>(DissolvePrismObj(ret));
}
API_INTERNAL(::RenderTargetView*) PrismDevice_CreateRenderTargetView(::PrismDevice* self, ::Resource* resource, ::RenderTargetViewDesc const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateRenderTargetView(reinterpret_cast<HexaEngine::Prism::Resource*>(resource), *reinterpret_cast<HexaEngine::Prism::RenderTargetViewDesc const*>(desc));
	return reinterpret_cast<::RenderTargetView*>(DissolvePrismObj(ret));
}
API_INTERNAL(::ShaderResourceView*) PrismDevice_CreateShaderResourceView(::PrismDevice* self, ::Resource* resource, ::ShaderResourceViewDesc const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateShaderResourceView(reinterpret_cast<HexaEngine::Prism::Resource*>(resource), *reinterpret_cast<HexaEngine::Prism::ShaderResourceViewDesc const*>(desc));
	return reinterpret_cast<::ShaderResourceView*>(DissolvePrismObj(ret));
}
API_INTERNAL(::DepthStencilView*) PrismDevice_CreateDepthStencilView(::PrismDevice* self, ::Resource* resource, ::DepthStencilViewDesc const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateDepthStencilView(reinterpret_cast<HexaEngine::Prism::Resource*>(resource), *reinterpret_cast<HexaEngine::Prism::DepthStencilViewDesc const*>(desc));
	return reinterpret_cast<::DepthStencilView*>(DissolvePrismObj(ret));
}
API_INTERNAL(::UnorderedAccessView*) PrismDevice_CreateUnorderedAccessView(::PrismDevice* self, ::Resource* resource, ::UnorderedAccessViewDesc const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateUnorderedAccessView(reinterpret_cast<HexaEngine::Prism::Resource*>(resource), *reinterpret_cast<HexaEngine::Prism::UnorderedAccessViewDesc const*>(desc));
	return reinterpret_cast<::UnorderedAccessView*>(DissolvePrismObj(ret));
}
API_INTERNAL(::SamplerState*) PrismDevice_CreateSamplerState(::PrismDevice* self, ::SamplerDesc const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateSamplerState(*reinterpret_cast<HexaEngine::Prism::SamplerDesc const*>(desc));
	return reinterpret_cast<::SamplerState*>(DissolvePrismObj(ret));
}
API_INTERNAL(::GraphicsPipeline*) PrismDevice_CreateGraphicsPipeline(::PrismDevice* self, ::GraphicsPipelineDesc const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateGraphicsPipeline(*reinterpret_cast<HexaEngine::Prism::GraphicsPipelineDesc const*>(desc));
	return reinterpret_cast<::GraphicsPipeline*>(DissolvePrismObj(ret));
}
API_INTERNAL(::GraphicsPipelineState*) PrismDevice_CreateGraphicsPipelineState(::PrismDevice* self, ::GraphicsPipeline* pipeline, ::GraphicsPipelineStateDesc const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateGraphicsPipelineState(reinterpret_cast<HexaEngine::Prism::GraphicsPipeline*>(pipeline), *reinterpret_cast<HexaEngine::Prism::GraphicsPipelineStateDesc const*>(desc));
	return reinterpret_cast<::GraphicsPipelineState*>(DissolvePrismObj(ret));
}
API_INTERNAL(::ComputePipeline*) PrismDevice_CreateComputePipeline(::PrismDevice* self, ::ComputePipelineDesc const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateComputePipeline(*reinterpret_cast<HexaEngine::Prism::ComputePipelineDesc const*>(desc));
	return reinterpret_cast<::ComputePipeline*>(DissolvePrismObj(ret));
}
API_INTERNAL(::ComputePipelineState*) PrismDevice_CreateComputePipelineState(::PrismDevice* self, ::ComputePipeline* pipeline, ::ComputePipelineStateDesc const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateComputePipelineState(reinterpret_cast<HexaEngine::Prism::ComputePipeline*>(pipeline), *reinterpret_cast<HexaEngine::Prism::ComputePipelineStateDesc const*>(desc));
	return reinterpret_cast<::ComputePipelineState*>(DissolvePrismObj(ret));
}
API_INTERNAL(::SwapChain*) PrismDevice_CreateSwapChain(::PrismDevice* self, void* windowHandle, ::SwapChainDesc const* desc, ::SwapChainFullscreenDesc const* fullscreenDesc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateSwapChain(windowHandle, *reinterpret_cast<HexaEngine::Prism::SwapChainDesc const*>(desc), *reinterpret_cast<HexaEngine::Prism::SwapChainFullscreenDesc const*>(fullscreenDesc));
	return reinterpret_cast<::SwapChain*>(DissolvePrismObj(ret));
}
API_INTERNAL(::SwapChain*) PrismDevice_CreateSwapChain0(::PrismDevice* self, void* windowHandle)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateSwapChain(windowHandle);
	return reinterpret_cast<::SwapChain*>(DissolvePrismObj(ret));
}
API_INTERNAL(::Query*) PrismDevice_CreateQuery(::PrismDevice* self, ::QueryDesc const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateQuery(*reinterpret_cast<HexaEngine::Prism::QueryDesc const*>(desc));
	return reinterpret_cast<::Query*>(DissolvePrismObj(ret));
}
API_INTERNAL(::Fence*) PrismDevice_CreateFence(::PrismDevice* self, ::uint64_t initialValue)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PrismDevice*>(self);
	auto ret = ptr->CreateFence(initialValue);
	return reinterpret_cast<::Fence*>(DissolvePrismObj(ret));
}
API_INTERNAL(char const*) ShaderSource_GetIdentifier(::ShaderSource* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ShaderSource*>(self);
	auto ret = ptr->GetIdentifier();
	return reinterpret_cast<char const*>(ret);
}
API_INTERNAL(void) ShaderSource_GetData(::ShaderSource* self, ::uint8_t** data, ::size_t* dataLength)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ShaderSource*>(self);
	ptr->GetData(*reinterpret_cast<uint8_t**>(data), *reinterpret_cast<size_t*>(dataLength));
}
API_INTERNAL(::GraphicsPipeline*) GraphicsPipelineCreate(::GraphicsPipelineDesc const* desc)
{
	return reinterpret_cast<::GraphicsPipeline*>(new HexaEngine::Prism::GraphicsPipeline(*reinterpret_cast<HexaEngine::Prism::GraphicsPipelineDesc const*>(desc)));
}
API_INTERNAL(::GraphicsPipelineDesc const*) GraphicsPipeline_GetDesc(::GraphicsPipeline* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::GraphicsPipeline*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::GraphicsPipelineDesc const*>(&ret);
}
API_INTERNAL(::ComputePipeline*) ComputePipelineCreate(::ComputePipelineDesc const* desc)
{
	return reinterpret_cast<::ComputePipeline*>(new HexaEngine::Prism::ComputePipeline(*reinterpret_cast<HexaEngine::Prism::ComputePipelineDesc const*>(desc)));
}
API_INTERNAL(::ComputePipelineDesc const*) ComputePipeline_GetDesc(::ComputePipeline* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ComputePipeline*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::ComputePipelineDesc const*>(&ret);
}
API_INTERNAL(void*) DeviceChild_GetNativePointer(::DeviceChild* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::DeviceChild*>(self);
	auto ret = ptr->GetNativePointer();
	return reinterpret_cast<void*>(ret);
}
API_INTERNAL(::PrismDevice*) DeviceChild_GetDevice(::DeviceChild* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::DeviceChild*>(self);
	auto ret = ptr->GetDevice();
	return reinterpret_cast<::PrismDevice*>(ret);
}
API_INTERNAL(bool) CommandAllocator_Reset(::CommandAllocator* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandAllocator*>(self);
	auto ret = ptr->Reset();
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(::CommandListDesc const*) CommandList_GetDesc(::CommandList* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::CommandListDesc const*>(&ret);
}
API_INTERNAL(void) CommandList_Begin(::CommandList* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->Begin();
}
API_INTERNAL(void) CommandList_End(::CommandList* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->End();
}
API_INTERNAL(void) CommandList_SetGraphicsPipelineState(::CommandList* self, ::GraphicsPipelineState* state)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->SetGraphicsPipelineState(reinterpret_cast<HexaEngine::Prism::GraphicsPipelineState*>(state));
}
API_INTERNAL(void) CommandList_SetComputePipelineState(::CommandList* self, ::ComputePipelineState* state)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->SetComputePipelineState(reinterpret_cast<HexaEngine::Prism::ComputePipelineState*>(state));
}
API_INTERNAL(void) CommandList_SetVertexBuffer(::CommandList* self, ::uint32_t slot, ::Buffer* buffer, ::uint32_t stride, ::uint32_t offset)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->SetVertexBuffer(slot, reinterpret_cast<HexaEngine::Prism::Buffer*>(buffer), stride, offset);
}
API_INTERNAL(void) CommandList_SetIndexBuffer(::CommandList* self, ::Buffer* buffer, ::Format_t format, ::uint32_t offset)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->SetIndexBuffer(reinterpret_cast<HexaEngine::Prism::Buffer*>(buffer), static_cast<HexaEngine::Prism::Format>(format), offset);
}
API_INTERNAL(void) CommandList_SetRenderTarget(::CommandList* self, ::RenderTargetView* rtv, ::DepthStencilView* dsv)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->SetRenderTarget(reinterpret_cast<HexaEngine::Prism::RenderTargetView*>(rtv), reinterpret_cast<HexaEngine::Prism::DepthStencilView*>(dsv));
}
API_INTERNAL(void) CommandList_SetRenderTargetsAndUnorderedAccessViews(::CommandList* self, ::uint32_t count, ::RenderTargetView** views, ::DepthStencilView* depthStencilView, ::uint32_t uavSlot, ::uint32_t uavCount, ::UnorderedAccessView** uavs, ::uint32_t* pUavInitialCount)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->SetRenderTargetsAndUnorderedAccessViews(count, reinterpret_cast<HexaEngine::Prism::RenderTargetView**>(views), reinterpret_cast<HexaEngine::Prism::DepthStencilView*>(depthStencilView), uavSlot, uavCount, reinterpret_cast<HexaEngine::Prism::UnorderedAccessView**>(uavs), pUavInitialCount);
}
API_INTERNAL(void) CommandList_SetViewport(::CommandList* self, ::Viewport const* viewport)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->SetViewport(*reinterpret_cast<HexaEngine::Prism::Viewport const*>(viewport));
}
API_INTERNAL(void) CommandList_SetViewports(::CommandList* self, ::uint32_t viewportCount, ::Viewport const* viewports)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->SetViewports(viewportCount, reinterpret_cast<HexaEngine::Prism::Viewport const*>(viewports));
}
API_INTERNAL(void) CommandList_SetPrimitiveTopology(::CommandList* self, ::PrimitiveTopology_t topology)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->SetPrimitiveTopology(static_cast<HexaEngine::Prism::PrimitiveTopology>(topology));
}
API_INTERNAL(void) CommandList_SetScissorRects(::CommandList* self, ::Rect const* rects, ::uint32_t rectCount)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->SetScissorRects(reinterpret_cast<HexaEngine::Prism::Rect const*>(rects), rectCount);
}
API_INTERNAL(void) CommandList_DrawInstanced(::CommandList* self, ::uint32_t vertexCount, ::uint32_t instanceCount, ::uint32_t vertexOffset, ::uint32_t instanceOffset)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->DrawInstanced(vertexCount, instanceCount, vertexOffset, instanceOffset);
}
API_INTERNAL(void) CommandList_DrawIndexedInstanced(::CommandList* self, ::uint32_t indexCount, ::uint32_t instanceCount, ::uint32_t indexOffset, ::int32_t vertexOffset, ::uint32_t instanceOffset)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->DrawIndexedInstanced(indexCount, instanceCount, indexOffset, vertexOffset, instanceOffset);
}
API_INTERNAL(void) CommandList_DrawIndexedInstancedIndirect(::CommandList* self, ::Buffer* bufferForArgs, ::uint32_t alignedByteOffsetForArgs)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->DrawIndexedInstancedIndirect(reinterpret_cast<HexaEngine::Prism::Buffer*>(bufferForArgs), alignedByteOffsetForArgs);
}
API_INTERNAL(void) CommandList_DrawInstancedIndirect(::CommandList* self, ::Buffer* bufferForArgs, ::uint32_t alignedByteOffsetForArgs)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->DrawInstancedIndirect(reinterpret_cast<HexaEngine::Prism::Buffer*>(bufferForArgs), alignedByteOffsetForArgs);
}
API_INTERNAL(void) CommandList_Dispatch(::CommandList* self, ::uint32_t threadGroupCountX, ::uint32_t threadGroupCountY, ::uint32_t threadGroupCountZ)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->Dispatch(threadGroupCountX, threadGroupCountY, threadGroupCountZ);
}
API_INTERNAL(void) CommandList_DispatchIndirect(::CommandList* self, ::Buffer* dispatchArgs, ::uint32_t offset)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->DispatchIndirect(reinterpret_cast<HexaEngine::Prism::Buffer*>(dispatchArgs), offset);
}
API_INTERNAL(void) CommandList_ExecuteCommandList(::CommandList* self, ::CommandList* commandList)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->ExecuteCommandList(reinterpret_cast<HexaEngine::Prism::CommandList*>(commandList));
}
API_INTERNAL(void) CommandList_ClearRenderTargetView(::CommandList* self, ::RenderTargetView* rtv, ::Color const* color)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->ClearRenderTargetView(reinterpret_cast<HexaEngine::Prism::RenderTargetView*>(rtv), *reinterpret_cast<HexaEngine::Prism::Color const*>(color));
}
API_INTERNAL(void) CommandList_ClearDepthStencilView(::CommandList* self, ::DepthStencilView* dsv, ::DepthStencilViewClearFlags_t flags, float depth, char stencil)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->ClearDepthStencilView(reinterpret_cast<HexaEngine::Prism::DepthStencilView*>(dsv), static_cast<HexaEngine::Prism::DepthStencilViewClearFlags>(flags), depth, stencil);
}
API_INTERNAL(void) CommandList_ClearUnorderedAccessViewUint(::CommandList* self, ::UnorderedAccessView* uav, ::uint32_t r, ::uint32_t g, ::uint32_t b, ::uint32_t a)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->ClearUnorderedAccessViewUint(reinterpret_cast<HexaEngine::Prism::UnorderedAccessView*>(uav), r, g, b, a);
}
API_INTERNAL(void) CommandList_ClearView(::CommandList* self, ::ResourceView* view, ::Color const* color, ::Rect const* rect)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->ClearView(reinterpret_cast<HexaEngine::Prism::ResourceView*>(view), *reinterpret_cast<HexaEngine::Prism::Color const*>(color), *reinterpret_cast<HexaEngine::Prism::Rect const*>(rect));
}
API_INTERNAL(void) CommandList_CopyResource(::CommandList* self, ::Resource* dstResource, ::Resource* srcResource)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->CopyResource(reinterpret_cast<HexaEngine::Prism::Resource*>(dstResource), reinterpret_cast<HexaEngine::Prism::Resource*>(srcResource));
}
API_INTERNAL(void) CommandList_GenerateMips(::CommandList* self, ::ShaderResourceView* srv)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->GenerateMips(reinterpret_cast<HexaEngine::Prism::ShaderResourceView*>(srv));
}
API_INTERNAL(void) CommandList_ClearState(::CommandList* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->ClearState();
}
API_INTERNAL(void) CommandList_Flush(::CommandList* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->Flush();
}
API_INTERNAL(::MappedSubresource) CommandList_Map(::CommandList* self, ::Resource* resource, ::uint32_t subresource, ::MapType_t mapType, ::MapFlags_t mapFlags)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	auto ret = ptr->Map(reinterpret_cast<HexaEngine::Prism::Resource*>(resource), subresource, static_cast<HexaEngine::Prism::MapType>(mapType), static_cast<HexaEngine::Prism::MapFlags>(mapFlags));
	return HexaGenRuntime::bit_cast<::MappedSubresource>(ret);
}
API_INTERNAL(void) CommandList_Unmap(::CommandList* self, ::Resource* resource, ::uint32_t subresource)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->Unmap(reinterpret_cast<HexaEngine::Prism::Resource*>(resource), subresource);
}
API_INTERNAL(void) CommandList_BeginQuery(::CommandList* self, ::Query* query)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->BeginQuery(reinterpret_cast<HexaEngine::Prism::Query*>(query));
}
API_INTERNAL(void) CommandList_EndQuery(::CommandList* self, ::Query* query)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->EndQuery(reinterpret_cast<HexaEngine::Prism::Query*>(query));
}
API_INTERNAL(bool) CommandList_QueryGetData(::CommandList* self, ::Query* query, void* data, ::uint32_t size, ::QueryGetDataFlags_t flags)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	auto ret = ptr->QueryGetData(reinterpret_cast<HexaEngine::Prism::Query*>(query), data, size, static_cast<HexaEngine::Prism::QueryGetDataFlags>(flags));
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(void) CommandList_BeginEvent(::CommandList* self, char const* name)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->BeginEvent(name);
}
API_INTERNAL(void) CommandList_EndEvent(::CommandList* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandList*>(self);
	ptr->EndEvent();
}
API_INTERNAL(::BufferDesc const*) Buffer_GetDesc(::Buffer* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::Buffer*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::BufferDesc const*>(&ret);
}
API_INTERNAL(::Texture1DDesc const*) Texture1D_GetDesc(::Texture1D* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::Texture1D*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::Texture1DDesc const*>(&ret);
}
API_INTERNAL(::Texture2DDesc const*) Texture2D_GetDesc(::Texture2D* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::Texture2D*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::Texture2DDesc const*>(&ret);
}
API_INTERNAL(::Texture3DDesc const*) Texture3D_GetDesc(::Texture3D* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::Texture3D*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::Texture3DDesc const*>(&ret);
}
API_INTERNAL(::RenderTargetViewDesc const*) RenderTargetView_GetDesc(::RenderTargetView* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::RenderTargetView*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::RenderTargetViewDesc const*>(&ret);
}
API_INTERNAL(::ShaderResourceViewDesc const*) ShaderResourceView_GetDesc(::ShaderResourceView* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ShaderResourceView*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::ShaderResourceViewDesc const*>(&ret);
}
API_INTERNAL(::DepthStencilViewDesc const*) DepthStencilView_GetDesc(::DepthStencilView* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::DepthStencilView*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::DepthStencilViewDesc const*>(&ret);
}
API_INTERNAL(::UnorderedAccessViewDesc const*) UnorderedAccessView_GetDesc(::UnorderedAccessView* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::UnorderedAccessView*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::UnorderedAccessViewDesc const*>(&ret);
}
API_INTERNAL(::SamplerDesc const*) SamplerState_GetDesc(::SamplerState* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::SamplerState*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::SamplerDesc const*>(&ret);
}
API_INTERNAL(::ResourceBindingList*) PipelineState_GetBindings(::PipelineState* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::PipelineState*>(self);
	auto& ret = ptr->GetBindings();
	return reinterpret_cast<::ResourceBindingList*>(&ret);
}
API_INTERNAL(::GraphicsPipelineStateDesc const*) GraphicsPipelineState_GetDesc(::GraphicsPipelineState* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::GraphicsPipelineState*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::GraphicsPipelineStateDesc const*>(&ret);
}
API_INTERNAL(::GraphicsPipeline* const*) GraphicsPipelineState_GetPipeline(::GraphicsPipelineState* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::GraphicsPipelineState*>(self);
	auto& ret = ptr->GetPipeline();
	return reinterpret_cast<::GraphicsPipeline* const*>(&ret);
}
API_INTERNAL(::ComputePipelineStateDesc const*) ComputePipelineState_GetDesc(::ComputePipelineState* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ComputePipelineState*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::ComputePipelineStateDesc const*>(&ret);
}
API_INTERNAL(::ComputePipeline* const*) ComputePipelineState_GetPipeline(::ComputePipelineState* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ComputePipelineState*>(self);
	auto& ret = ptr->GetPipeline();
	return reinterpret_cast<::ComputePipeline* const*>(&ret);
}
API_INTERNAL(::SwapChainDesc const*) SwapChain_GetDesc(::SwapChain* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::SwapChain*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::SwapChainDesc const*>(&ret);
}
API_INTERNAL(::SwapChainFullscreenDesc const*) SwapChain_GetFullscreenDesc(::SwapChain* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::SwapChain*>(self);
	auto& ret = ptr->GetFullscreenDesc();
	return reinterpret_cast<::SwapChainFullscreenDesc const*>(&ret);
}
API_INTERNAL(void) SwapChain_ResizeBuffers(::SwapChain* self, ::uint32_t bufferCount, ::uint32_t width, ::uint32_t height, ::Format_t newFormat, ::SwapChainFlags_t swapChainFlags)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::SwapChain*>(self);
	ptr->ResizeBuffers(bufferCount, width, height, static_cast<HexaEngine::Prism::Format>(newFormat), static_cast<HexaEngine::Prism::SwapChainFlags>(swapChainFlags));
}
API_INTERNAL(::Texture2D*) SwapChain_GetBuffer(::SwapChain* self, ::size_t index)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::SwapChain*>(self);
	auto ret = ptr->GetBuffer(index);
	return reinterpret_cast<::Texture2D*>(DissolvePrismObj(ret));
}
API_INTERNAL(::uint32_t) SwapChain_GetCurrentBackBufferIndex(::SwapChain* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::SwapChain*>(self);
	auto ret = ptr->GetCurrentBackBufferIndex();
	return HexaGenRuntime::bit_cast<::uint32_t>(ret);
}
API_INTERNAL(void) SwapChain_Present(::SwapChain* self, ::uint32_t interval, ::PresentFlags_t flags)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::SwapChain*>(self);
	ptr->Present(interval, static_cast<HexaEngine::Prism::PresentFlags>(flags));
}
API_INTERNAL(::QueryDesc const*) Query_GetDesc(::Query* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::Query*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::QueryDesc const*>(&ret);
}
API_INTERNAL(void) Fence_Signal(::Fence* self, ::uint64_t value)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::Fence*>(self);
	ptr->Signal(value);
}
API_INTERNAL(::uint64_t) Fence_GetCompletedValue(::Fence* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::Fence*>(self);
	auto ret = ptr->GetCompletedValue();
	return HexaGenRuntime::bit_cast<::uint64_t>(ret);
}
API_INTERNAL(bool) Fence_Wait(::Fence* self, ::uint64_t value, ::uint64_t timeoutNs)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::Fence*>(self);
	auto ret = ptr->Wait(value, timeoutNs);
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(::Blob*) BlobCreate()
{
	return reinterpret_cast<::Blob*>(new HexaEngine::Prism::Blob());
}
API_INTERNAL(::Blob*) BlobCreate1(::uint8_t* bytecode, ::size_t length, bool owns, bool copy)
{
	return reinterpret_cast<::Blob*>(new HexaEngine::Prism::Blob(bytecode, length, owns, copy));
}
API_INTERNAL(::uint8_t*) Blob_GetData(::Blob* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::Blob*>(self);
	auto ret = ptr->GetData();
	return reinterpret_cast<::uint8_t*>(ret);
}
API_INTERNAL(::size_t) Blob_GetLength(::Blob* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::Blob*>(self);
	auto ret = ptr->GetLength();
	return HexaGenRuntime::bit_cast<::size_t>(ret);
}
API_INTERNAL(void) WaitFlag_Signal(::WaitFlag* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::WaitFlag*>(self);
	ptr->Signal();
}
API_INTERNAL(void) WaitFlag_Wait(::WaitFlag* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::WaitFlag*>(self);
	ptr->Wait();
}
API_INTERNAL(void) WaitFlag_Reset(::WaitFlag* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::WaitFlag*>(self);
	ptr->Reset();
}
API_INTERNAL(char const*) String_c_str(::String* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::String*>(self);
	auto ret = ptr->c_str();
	return reinterpret_cast<char const*>(ret);
}
API_INTERNAL(::CommandQueueDesc const*) CommandQueue_GetDesc(::CommandQueue* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandQueue*>(self);
	auto& ret = ptr->GetDesc();
	return reinterpret_cast<::CommandQueueDesc const*>(&ret);
}
API_INTERNAL(void) CommandQueue_Submit(::CommandQueue* self, ::CommandList** lists, ::uint32_t count, ::Fence* fence, ::uint64_t signalValue)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandQueue*>(self);
	ptr->Submit(reinterpret_cast<HexaEngine::Prism::CommandList**>(lists), count, reinterpret_cast<HexaEngine::Prism::Fence*>(fence), signalValue);
}
API_INTERNAL(void) CommandQueue_WaitIdle(::CommandQueue* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::CommandQueue*>(self);
	ptr->WaitIdle();
}
API_INTERNAL(::Pipeline*) ResourceBindingList_GetPipeline(::ResourceBindingList* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ResourceBindingList*>(self);
	auto ret = ptr->GetPipeline();
	return reinterpret_cast<::Pipeline*>(ret);
}
API_INTERNAL(void) ResourceBindingList_SetCBV(::ResourceBindingList* self, char const* name, ::Buffer* buffer)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ResourceBindingList*>(self);
	ptr->SetCBV(name, reinterpret_cast<HexaEngine::Prism::Buffer*>(buffer));
}
API_INTERNAL(void) ResourceBindingList_SetSampler(::ResourceBindingList* self, char const* name, ::SamplerState* sampler)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ResourceBindingList*>(self);
	ptr->SetSampler(name, reinterpret_cast<HexaEngine::Prism::SamplerState*>(sampler));
}
API_INTERNAL(void) ResourceBindingList_SetSRV(::ResourceBindingList* self, char const* name, ::ShaderResourceView* view)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ResourceBindingList*>(self);
	ptr->SetSRV(name, reinterpret_cast<HexaEngine::Prism::ShaderResourceView*>(view));
}
API_INTERNAL(void) ResourceBindingList_SetUAV(::ResourceBindingList* self, char const* name, ::UnorderedAccessView* view, ::uint32_t initialCount)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ResourceBindingList*>(self);
	ptr->SetUAV(name, reinterpret_cast<HexaEngine::Prism::UnorderedAccessView*>(view), initialCount);
}
API_INTERNAL(void) ResourceBindingList_SetCBV0(::ResourceBindingList* self, char const* name, ::ShaderStage_t stage, ::Buffer* buffer)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ResourceBindingList*>(self);
	ptr->SetCBV(name, static_cast<HexaEngine::Prism::ShaderStage>(stage), reinterpret_cast<HexaEngine::Prism::Buffer*>(buffer));
}
API_INTERNAL(void) ResourceBindingList_SetSampler0(::ResourceBindingList* self, char const* name, ::ShaderStage_t stage, ::SamplerState* sampler)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ResourceBindingList*>(self);
	ptr->SetSampler(name, static_cast<HexaEngine::Prism::ShaderStage>(stage), reinterpret_cast<HexaEngine::Prism::SamplerState*>(sampler));
}
API_INTERNAL(void) ResourceBindingList_SetSRV0(::ResourceBindingList* self, char const* name, ::ShaderStage_t stage, ::ShaderResourceView* view)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ResourceBindingList*>(self);
	ptr->SetSRV(name, static_cast<HexaEngine::Prism::ShaderStage>(stage), reinterpret_cast<HexaEngine::Prism::ShaderResourceView*>(view));
}
API_INTERNAL(void) ResourceBindingList_SetUAV0(::ResourceBindingList* self, char const* name, ::ShaderStage_t stage, ::UnorderedAccessView* view, ::uint32_t initialCount)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ResourceBindingList*>(self);
	ptr->SetUAV(name, static_cast<HexaEngine::Prism::ShaderStage>(stage), reinterpret_cast<HexaEngine::Prism::UnorderedAccessView*>(view), initialCount);
}
API_INTERNAL(::BindingValuePairptr_pair) ResourceBindingList_GetSRVs(::ResourceBindingList* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ResourceBindingList*>(self);
	auto ret = ptr->GetSRVs();
	return HexaGenRuntime::bit_cast<::BindingValuePairptr_pair>(ret);
}
API_INTERNAL(::BindingValuePairptr_pair) ResourceBindingList_GetCBVs(::ResourceBindingList* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ResourceBindingList*>(self);
	auto ret = ptr->GetCBVs();
	return HexaGenRuntime::bit_cast<::BindingValuePairptr_pair>(ret);
}
API_INTERNAL(::BindingValuePairptr_pair) ResourceBindingList_GetUAVs(::ResourceBindingList* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ResourceBindingList*>(self);
	auto ret = ptr->GetUAVs();
	return HexaGenRuntime::bit_cast<::BindingValuePairptr_pair>(ret);
}
API_INTERNAL(::BindingValuePairptr_pair) ResourceBindingList_GetSamplers(::ResourceBindingList* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ResourceBindingList*>(self);
	auto ret = ptr->GetSamplers();
	return HexaGenRuntime::bit_cast<::BindingValuePairptr_pair>(ret);
}
API_INTERNAL(char const*) TextShaderSource_GetIdentifier(::TextShaderSource* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextShaderSource*>(self);
	auto ret = ptr->GetIdentifier();
	return reinterpret_cast<char const*>(ret);
}
API_INTERNAL(void) TextShaderSource_GetData(::TextShaderSource* self, ::uint8_t** data, ::size_t* dataLength)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextShaderSource*>(self);
	ptr->GetData(*reinterpret_cast<uint8_t**>(data), *reinterpret_cast<size_t*>(dataLength));
}
API_INTERNAL(bool) AssetPath_HasNamespace(::AssetPath* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::AssetPath*>(self);
	auto ret = ptr->HasNamespace();
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(::PrismDevice*) TextureLoader_GetDevice(::TextureLoader* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextureLoader*>(self);
	auto ret = ptr->GetDevice();
	return reinterpret_cast<::PrismDevice*>(ret);
}
API_INTERNAL(::TextureLoaderFlags_t) TextureLoader_GetFlags(::TextureLoader* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextureLoader*>(self);
	auto ret = ptr->GetFlags();
	return HexaGenRuntime::bit_cast<::TextureLoaderFlags_t>(ret);
}
API_INTERNAL(void) TextureLoader_SetFlags(::TextureLoader* self, ::TextureLoaderFlags_t value)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextureLoader*>(self);
	ptr->SetFlags(static_cast<HexaEngine::Prism::TextureLoaderFlags>(value));
}
API_INTERNAL(float) TextureLoader_GetScalingFactor(::TextureLoader* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextureLoader*>(self);
	auto ret = ptr->GetScalingFactor();
	return HexaGenRuntime::bit_cast<float>(ret);
}
API_INTERNAL(void) TextureLoader_SetScalingFactor(::TextureLoader* self, float value)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextureLoader*>(self);
	ptr->SetScalingFactor(value);
}
API_INTERNAL(::Texture1D*) TextureLoader_LoadTexture1D(::TextureLoader* self, ::TextureFileDescription const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextureLoader*>(self);
	auto ret = ptr->LoadTexture1D(*reinterpret_cast<HexaEngine::Prism::TextureFileDescription const*>(desc));
	return reinterpret_cast<::Texture1D*>(DissolvePrismObj(ret));
}
API_INTERNAL(::Texture2D*) TextureLoader_LoadTexture2D(::TextureLoader* self, ::TextureFileDescription const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextureLoader*>(self);
	auto ret = ptr->LoadTexture2D(*reinterpret_cast<HexaEngine::Prism::TextureFileDescription const*>(desc));
	return reinterpret_cast<::Texture2D*>(DissolvePrismObj(ret));
}
API_INTERNAL(::Texture3D*) TextureLoader_LoadTexture3D(::TextureLoader* self, ::TextureFileDescription const* desc)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextureLoader*>(self);
	auto ret = ptr->LoadTexture3D(*reinterpret_cast<HexaEngine::Prism::TextureFileDescription const*>(desc));
	return reinterpret_cast<::Texture3D*>(DissolvePrismObj(ret));
}
API_INTERNAL(::Texture1D*) TextureLoader_LoadTexture1D0(::TextureLoader* self, char const* path, ::GpuAccessFlags_t gpuAccessFlags, ::CpuAccessFlags_t cpuAccessFlags, ::ResourceMiscFlags_t miscFlags)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextureLoader*>(self);
	auto ret = ptr->LoadTexture1D(path, static_cast<HexaEngine::Prism::GpuAccessFlags>(gpuAccessFlags), static_cast<HexaEngine::Prism::CpuAccessFlags>(cpuAccessFlags), static_cast<HexaEngine::Prism::ResourceMiscFlags>(miscFlags));
	return reinterpret_cast<::Texture1D*>(DissolvePrismObj(ret));
}
API_INTERNAL(::Texture2D*) TextureLoader_LoadTexture2D0(::TextureLoader* self, char const* path, ::GpuAccessFlags_t gpuAccessFlags, ::CpuAccessFlags_t cpuAccessFlags, ::ResourceMiscFlags_t miscFlags)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextureLoader*>(self);
	auto ret = ptr->LoadTexture2D(path, static_cast<HexaEngine::Prism::GpuAccessFlags>(gpuAccessFlags), static_cast<HexaEngine::Prism::CpuAccessFlags>(cpuAccessFlags), static_cast<HexaEngine::Prism::ResourceMiscFlags>(miscFlags));
	return reinterpret_cast<::Texture2D*>(DissolvePrismObj(ret));
}
API_INTERNAL(::Texture3D*) TextureLoader_LoadTexture3D0(::TextureLoader* self, char const* path, ::GpuAccessFlags_t gpuAccessFlags, ::CpuAccessFlags_t cpuAccessFlags, ::ResourceMiscFlags_t miscFlags)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextureLoader*>(self);
	auto ret = ptr->LoadTexture3D(path, static_cast<HexaEngine::Prism::GpuAccessFlags>(gpuAccessFlags), static_cast<HexaEngine::Prism::CpuAccessFlags>(cpuAccessFlags), static_cast<HexaEngine::Prism::ResourceMiscFlags>(miscFlags));
	return reinterpret_cast<::Texture3D*>(DissolvePrismObj(ret));
}
API_INTERNAL(::Texture1D*) TextureLoader_LoadTexture1D1(::TextureLoader* self, char const* path)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextureLoader*>(self);
	auto ret = ptr->LoadTexture1D(path);
	return reinterpret_cast<::Texture1D*>(DissolvePrismObj(ret));
}
API_INTERNAL(::Texture2D*) TextureLoader_LoadTexture2D1(::TextureLoader* self, char const* path)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextureLoader*>(self);
	auto ret = ptr->LoadTexture2D(path);
	return reinterpret_cast<::Texture2D*>(DissolvePrismObj(ret));
}
API_INTERNAL(::Texture3D*) TextureLoader_LoadTexture3D1(::TextureLoader* self, char const* path)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::TextureLoader*>(self);
	auto ret = ptr->LoadTexture3D(path);
	return reinterpret_cast<::Texture3D*>(DissolvePrismObj(ret));
}
API_INTERNAL(bool) ReaderWriterLock_try_lock(::ReaderWriterLock* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ReaderWriterLock*>(self);
	auto ret = ptr->try_lock();
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(void) ReaderWriterLock_lock(::ReaderWriterLock* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ReaderWriterLock*>(self);
	ptr->lock();
}
API_INTERNAL(void) ReaderWriterLock_unlock(::ReaderWriterLock* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ReaderWriterLock*>(self);
	ptr->unlock();
}
API_INTERNAL(bool) ReaderWriterLock_try_lock_shared(::ReaderWriterLock* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ReaderWriterLock*>(self);
	auto ret = ptr->try_lock_shared();
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(void) ReaderWriterLock_lock_shared(::ReaderWriterLock* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ReaderWriterLock*>(self);
	ptr->lock_shared();
}
API_INTERNAL(void) ReaderWriterLock_unlock_shared(::ReaderWriterLock* self)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ReaderWriterLock*>(self);
	ptr->unlock_shared();
}
API_INTERNAL(::Blob*) ShaderCache_GetShader(::ShaderCache* self, char const* key)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ShaderCache*>(self);
	auto ret = ptr->GetShader(key);
	return reinterpret_cast<::Blob*>(DissolvePrismObj(ret));
}
API_INTERNAL(void) ShaderCache_SetShader(::ShaderCache* self, char const* key, ::Blob* shader)
{
	auto* ptr = reinterpret_cast<HexaEngine::Prism::ShaderCache*>(self);
	ptr->SetShader(key, reinterpret_cast<HexaEngine::Prism::Blob*>(shader));
}
API_INTERNAL(bool) fmutex_try_lock(::fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::fmutex*>(self);
	auto ret = ptr->try_lock();
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(void) fmutex_lock(::fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::fmutex*>(self);
	ptr->lock();
}
API_INTERNAL(void) fmutex_wait(::fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::fmutex*>(self);
	ptr->wait();
}
API_INTERNAL(void) fmutex_unlock(::fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::fmutex*>(self);
	ptr->unlock();
}
API_INTERNAL(bool) recurse_fmutex_owns_lock(::recurse_fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::recurse_fmutex*>(self);
	auto ret = ptr->owns_lock();
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(bool) recurse_fmutex_try_lock(::recurse_fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::recurse_fmutex*>(self);
	auto ret = ptr->try_lock();
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(void) recurse_fmutex_lock(::recurse_fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::recurse_fmutex*>(self);
	ptr->lock();
}
API_INTERNAL(void) recurse_fmutex_unlock(::recurse_fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::recurse_fmutex*>(self);
	ptr->unlock();
}
API_INTERNAL(bool) shared_fmutex_try_lock_shared(::shared_fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::shared_fmutex*>(self);
	auto ret = ptr->try_lock_shared();
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(void) shared_fmutex_lock_shared(::shared_fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::shared_fmutex*>(self);
	ptr->lock_shared();
}
API_INTERNAL(void) shared_fmutex_unlock_shared(::shared_fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::shared_fmutex*>(self);
	ptr->unlock_shared();
}
API_INTERNAL(void) shared_fmutex_lock(::shared_fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::shared_fmutex*>(self);
	ptr->lock();
}
API_INTERNAL(bool) shared_fmutex_try_lock(::shared_fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::shared_fmutex*>(self);
	auto ret = ptr->try_lock();
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(void) shared_fmutex_unlock(::shared_fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::shared_fmutex*>(self);
	ptr->unlock();
}
API_INTERNAL(void) shared_fmutex_wait(::shared_fmutex* self)
{
	auto* ptr = reinterpret_cast<Utils::shared_fmutex*>(self);
	ptr->wait();
}
API_INTERNAL(void) bit_fmutex_lock(::bit_fmutex* self, ::uint8_t id)
{
	auto* ptr = reinterpret_cast<Utils::bit_fmutex*>(self);
	ptr->lock(id);
}
API_INTERNAL(void) bit_fmutex_unlock(::bit_fmutex* self, ::uint8_t id)
{
	auto* ptr = reinterpret_cast<Utils::bit_fmutex*>(self);
	ptr->unlock(id);
}
API_INTERNAL(bool) bit_fmutex_try_lock(::bit_fmutex* self, ::uint8_t id)
{
	auto* ptr = reinterpret_cast<Utils::bit_fmutex*>(self);
	auto ret = ptr->try_lock(id);
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(void) bit_fmutex_wait(::bit_fmutex* self, ::uint8_t id)
{
	auto* ptr = reinterpret_cast<Utils::bit_fmutex*>(self);
	ptr->wait(id);
}
API_INTERNAL(bool) Index_IsValid(::Index* self)
{
	auto* ptr = reinterpret_cast<Utils::Index*>(self);
	auto ret = ptr->IsValid();
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(bool) Index_IsInvalid(::Index* self)
{
	auto* ptr = reinterpret_cast<Utils::Index*>(self);
	auto ret = ptr->IsInvalid();
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(::Index) Index_Invalid(::Index* self)
{
	auto* ptr = reinterpret_cast<Utils::Index*>(self);
	auto ret = ptr->Invalid();
	return HexaGenRuntime::bit_cast<::Index>(ret);
}
API_INTERNAL(::Index) Index_ToMask(::Index* self)
{
	auto* ptr = reinterpret_cast<Utils::Index*>(self);
	auto ret = ptr->ToMask();
	return HexaGenRuntime::bit_cast<::Index>(ret);
}
API_INTERNAL(bool) Index_TestBit(::Index* self, ::uint64_t bitmap)
{
	auto* ptr = reinterpret_cast<Utils::Index*>(self);
	auto ret = ptr->TestBit(bitmap);
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(::RangeIndex) RangeIndex_from_end(::RangeIndex* self, ::size_t v)
{
	auto* ptr = reinterpret_cast<Utils::RangeIndex*>(self);
	auto ret = ptr->from_end(v);
	return HexaGenRuntime::bit_cast<::RangeIndex>(ret);
}
API_INTERNAL(::size_t) RangeIndex_compute(::RangeIndex* self, bool isStart, ::size_t length)
{
	auto* ptr = reinterpret_cast<Utils::RangeIndex*>(self);
	auto ret = ptr->compute(isStart, length);
	return HexaGenRuntime::bit_cast<::size_t>(ret);
}
API_INTERNAL(::size_t) RangeIndex_compute_noexcept(::RangeIndex* self, bool isStart, ::size_t length)
{
	auto* ptr = reinterpret_cast<Utils::RangeIndex*>(self);
	auto ret = ptr->compute_noexcept(isStart, length);
	return HexaGenRuntime::bit_cast<::size_t>(ret);
}
API_INTERNAL(bool) Range_contains(::Range* self, ::Index index)
{
	auto* ptr = reinterpret_cast<Utils::Range*>(self);
	auto ret = ptr->contains(HexaGenRuntime::bit_cast<Utils::Index>(index));
	return HexaGenRuntime::bit_cast<bool>(ret);
}
API_INTERNAL(::SharedObject*) SharedObject_AddRef(::SharedObject* self)
{
	auto* ptr = reinterpret_cast<Utils::SharedObject*>(self);
	auto ret = ptr->AddRef();
	return reinterpret_cast<::SharedObject*>(ret);
}
API_INTERNAL(void) SharedObject_Release(::SharedObject* self)
{
	auto* ptr = reinterpret_cast<Utils::SharedObject*>(self);
	ptr->Release();
}
API_INTERNAL(::size_t) SharedObject_GetRefCount(::SharedObject* self)
{
	auto* ptr = reinterpret_cast<Utils::SharedObject*>(self);
	auto ret = ptr->GetRefCount();
	return HexaGenRuntime::bit_cast<::size_t>(ret);
}
