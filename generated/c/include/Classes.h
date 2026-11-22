#include "common.h"
#include "enums.h"

typedef struct sizeof_t_void sizeof_t_void;
typedef struct alignof_t_void alignof_t_void;
typedef struct container_char container_char;
typedef struct PrismObject PrismObject;
typedef struct PrismDevice PrismDevice;
typedef struct Pipeline Pipeline;
typedef struct ShaderSource ShaderSource;
typedef struct GraphicsPipelineDesc GraphicsPipelineDesc;
typedef struct GraphicsPipeline GraphicsPipeline;
typedef struct RenderTargetBlendDescription RenderTargetBlendDescription;
typedef struct ComputePipelineDesc ComputePipelineDesc;
typedef struct ComputePipeline ComputePipeline;
typedef struct DeviceChild DeviceChild;
typedef struct CommandAllocatorDesc CommandAllocatorDesc;
typedef struct CommandAllocator CommandAllocator;
typedef struct CommandListDesc CommandListDesc;
typedef struct CommandList CommandList;
typedef struct Resource Resource;
typedef struct BufferDesc BufferDesc;
typedef struct Buffer Buffer;
typedef struct Texture1DDesc Texture1DDesc;
typedef struct Texture1D Texture1D;
typedef struct SampleDesc SampleDesc;
typedef struct Texture2DDesc Texture2DDesc;
typedef struct Texture2D Texture2D;
typedef struct Texture3DDesc Texture3DDesc;
typedef struct Texture3D Texture3D;
typedef struct ResourceView ResourceView;
typedef struct BufferRTV BufferRTV;
typedef struct Tex1DRTV Tex1DRTV;
typedef struct Tex1DArrayRTV Tex1DArrayRTV;
typedef struct Tex2DRTV Tex2DRTV;
typedef struct Tex2DArrayRTV Tex2DArrayRTV;
typedef struct Tex2DMSRTV Tex2DMSRTV;
typedef struct Tex2DMSArrayRTV Tex2DMSArrayRTV;
typedef struct Tex3DRTV Tex3DRTV;
typedef struct RenderTargetViewDesc RenderTargetViewDesc;
typedef struct RenderTargetView RenderTargetView;
typedef struct BufferSRV BufferSRV;
typedef struct Tex1DSRV Tex1DSRV;
typedef struct Tex1DArraySRV Tex1DArraySRV;
typedef struct Tex2DSRV Tex2DSRV;
typedef struct Tex2DArraySRV Tex2DArraySRV;
typedef struct Tex2DMSSRV Tex2DMSSRV;
typedef struct Tex2DMSArraySRV Tex2DMSArraySRV;
typedef struct Tex3DSRV Tex3DSRV;
typedef struct TexCubeSRV TexCubeSRV;
typedef struct TexCubeArraySRV TexCubeArraySRV;
typedef struct BufferExSRV BufferExSRV;
typedef struct ShaderResourceViewDesc ShaderResourceViewDesc;
typedef struct ShaderResourceView ShaderResourceView;
typedef struct Tex1DDSV Tex1DDSV;
typedef struct Tex1DArrayDSV Tex1DArrayDSV;
typedef struct Tex2DDSV Tex2DDSV;
typedef struct Tex2DArrayDSV Tex2DArrayDSV;
typedef struct Tex2DMSDSV Tex2DMSDSV;
typedef struct Tex2DMSArrayDSV Tex2DMSArrayDSV;
typedef struct DepthStencilViewDesc DepthStencilViewDesc;
typedef struct DepthStencilView DepthStencilView;
typedef struct BufferUAV BufferUAV;
typedef struct Tex1DUAV Tex1DUAV;
typedef struct Tex1DArrayUAV Tex1DArrayUAV;
typedef struct Tex2DUAV Tex2DUAV;
typedef struct Tex2DArrayUAV Tex2DArrayUAV;
typedef struct Tex3DUAV Tex3DUAV;
typedef struct UnorderedAccessViewDesc UnorderedAccessViewDesc;
typedef struct UnorderedAccessView UnorderedAccessView;
typedef struct Color Color;
typedef struct SamplerDesc SamplerDesc;
typedef struct SamplerState SamplerState;
typedef struct PipelineState PipelineState;
typedef struct RasterizerDescription RasterizerDescription;
typedef struct DepthStencilOperationDescription DepthStencilOperationDescription;
typedef struct DepthStencilDescription DepthStencilDescription;
typedef struct BlendDescription BlendDescription;
typedef struct GraphicsPipelineStateDesc GraphicsPipelineStateDesc;
typedef struct GraphicsPipelineState GraphicsPipelineState;
typedef struct ComputePipelineStateDesc ComputePipelineStateDesc;
typedef struct ComputePipelineState ComputePipelineState;
typedef struct SwapChainDesc SwapChainDesc;
typedef struct Rational Rational;
typedef struct SwapChainFullscreenDesc SwapChainFullscreenDesc;
typedef struct SwapChain SwapChain;
typedef struct QueryDesc QueryDesc;
typedef struct Query Query;
typedef struct Fence Fence;
typedef struct hash_StringSpanBase hash_StringSpanBase;
typedef struct Blob Blob;
typedef struct WaitFlag WaitFlag;
typedef struct String String;
typedef struct DeviceDesc DeviceDesc;
typedef struct CommandQueueDesc CommandQueueDesc;
typedef struct CommandQueue CommandQueue;
typedef struct ResourceBindingList ResourceBindingList;
typedef struct BindingValuePair BindingValuePair;
typedef struct InputElementDescription InputElementDescription;
typedef struct Viewport Viewport;
typedef struct Rect Rect;
typedef struct MappedSubresource MappedSubresource;
typedef struct SubresourceData SubresourceData;
typedef struct TextShaderSource TextShaderSource;
typedef struct AssetPath AssetPath;
typedef struct TextureFileDescription TextureFileDescription;
typedef struct TextureLoader TextureLoader;
typedef struct ReaderWriterLock ReaderWriterLock;
typedef struct ShaderCache ShaderCache;
typedef struct fmutex fmutex;
typedef struct recurse_fmutex recurse_fmutex;
typedef struct shared_fmutex shared_fmutex;
typedef struct bit_fmutex bit_fmutex;
typedef struct Vector2 Vector2;
typedef struct Vector3 Vector3;
typedef struct Vector4 Vector4;
typedef struct Index Index;
typedef struct RangeIndex RangeIndex;
typedef struct Range Range;
typedef struct DisabledDeleter DisabledDeleter;
typedef struct SharedObject SharedObject;

typedef void (*DebugMessageCallback)(DebugMessageSeverity_t, char const*, void*);
struct sizeof_t_void
{
};

struct alignof_t_void
{
};

struct container_char
{
	char* ptr;
	size_t size_m;
};

typedef struct BindingValuePairptr_pair BindingValuePairptr_pair;
struct BindingValuePairptr_pair
{
	BindingValuePair* first;
	BindingValuePair* second;
};
struct GraphicsPipelineDesc
{
	ShaderSource* vertexShader;
	char const* vertexEntryPoint;
	ShaderSource* hullShader;
	char const* hullEntryPoint;
	ShaderSource* domainShader;
	char const* domainEntryPoint;
	ShaderSource* geometryShader;
	char const* geometryEntryPoint;
	ShaderSource* pixelShader;
	char const* pixelEntryPoint;
};

struct RenderTargetBlendDescription
{
	bool isBlendEnabled;
	bool isLogicOpEnabled;
	Blend_t sourceBlend;
	Blend_t destinationBlend;
	BlendOperation_t blendOp;
	Blend_t sourceBlendAlpha;
	Blend_t destinationBlendAlpha;
	BlendOperation_t blendOpAlpha;
	LogicOperation_t logicOp;
	ColorWriteEnable_t renderTargetWriteMask;
};

typedef struct array_RenderTargetBlendDescription8 array_RenderTargetBlendDescription8;
struct array_RenderTargetBlendDescription8
{
	RenderTargetBlendDescription _Elems[8];
};
typedef struct array_Format_t8 array_Format_t8;
struct array_Format_t8
{
	Format_t _Elems[8];
};
struct ComputePipelineDesc
{
	ShaderSource* computeShader;
	char const* computeEntryPoint;
};

struct CommandAllocatorDesc
{
	CommandQueue* queue;
	CommandListType_t type;
};

struct CommandListDesc
{
	CommandListType_t type;
	CommandAllocator* allocator;
};

struct BufferDesc
{
	BufferType_t type;
	uint32_t widthInBytes;
	uint32_t structureStride;
	CpuAccessFlags_t cpuAccessFlags;
	GpuAccessFlags_t gpuAccessFlags;
};

struct Texture1DDesc
{
	GpuAccessFlags_t gpuAccessFlags;
	CpuAccessFlags_t cpuAccessFlags;
	Format_t format;
	uint32_t width;
	uint32_t arraySize;
	uint32_t mipLevels;
	ResourceMiscFlags_t miscFlags;
};

struct SampleDesc
{
	uint32_t count;
	uint32_t quality;
};

struct Texture2DDesc
{
	GpuAccessFlags_t gpuAccessFlags;
	CpuAccessFlags_t cpuAccessFlags;
	Format_t format;
	uint32_t width;
	uint32_t height;
	uint32_t arraySize;
	uint32_t mipLevels;
	SampleDesc sampleDesc;
	ResourceMiscFlags_t miscFlags;
};

struct Texture3DDesc
{
	GpuAccessFlags_t gpuAccessFlags;
	CpuAccessFlags_t cpuAccessFlags;
	Format_t format;
	uint32_t width;
	uint32_t height;
	uint32_t depth;
	uint32_t mipLevels;
	ResourceMiscFlags_t miscFlags;
};

struct BufferRTV
{
	union
	{
		uint32_t firstElement;
		uint32_t elementOffset;
	};
	union
	{
		uint32_t numElements;
		uint32_t elementWidth;
	};
};

struct Tex1DRTV
{
	uint32_t mipSlice;
};

struct Tex1DArrayRTV
{
	uint32_t mipSlice;
	uint32_t firstArraySlice;
	uint32_t arraySize;
};

struct Tex2DRTV
{
	uint32_t mipSlice;
};

struct Tex2DArrayRTV
{
	uint32_t mipSlice;
	uint32_t firstArraySlice;
	uint32_t arraySize;
};

struct Tex2DMSRTV
{
	uint32_t unusedField_NothingToDefine;
};

struct Tex2DMSArrayRTV
{
	uint32_t firstArraySlice;
	uint32_t arraySize;
};

struct Tex3DRTV
{
	uint32_t mipSlice;
	uint32_t firstWSlice;
	uint32_t wSize;
};

struct RenderTargetViewDesc
{
	RenderTargetViewDimension_t dimension;
	Format_t format;
	union
	{
		BufferRTV buffer;
		Tex1DRTV texture1D;
		Tex1DArrayRTV texture1DArray;
		Tex2DRTV texture2D;
		Tex2DArrayRTV texture2DArray;
		Tex2DMSRTV texture2DMS;
		Tex2DMSArrayRTV texture2DMSArray;
		Tex3DRTV texture3D;
	};
};

struct BufferSRV
{
	union
	{
		uint32_t firstElement;
		uint32_t elementOffset;
	};
	union
	{
		uint32_t numElements;
		uint32_t elementWidth;
	};
};

struct Tex1DSRV
{
	uint32_t mostDetailedMip;
	uint32_t mipLevels;
};

struct Tex1DArraySRV
{
	uint32_t mostDetailedMip;
	uint32_t mipLevels;
	uint32_t firstArraySlice;
	uint32_t arraySize;
};

struct Tex2DSRV
{
	uint32_t mostDetailedMip;
	uint32_t mipLevels;
};

struct Tex2DArraySRV
{
	uint32_t mostDetailedMip;
	uint32_t mipLevels;
	uint32_t firstArraySlice;
	uint32_t arraySize;
};

struct Tex2DMSSRV
{
	uint32_t unusedField_NothingToDefine;
};

struct Tex2DMSArraySRV
{
	uint32_t firstArraySlice;
	uint32_t arraySize;
};

struct Tex3DSRV
{
	uint32_t mostDetailedMip;
	uint32_t mipLevels;
};

struct TexCubeSRV
{
	uint32_t mostDetailedMip;
	uint32_t mipLevels;
};

struct TexCubeArraySRV
{
	uint32_t mostDetailedMip;
	uint32_t mipLevels;
	uint32_t first2DArrayFace;
	uint32_t numCubes;
};

struct BufferExSRV
{
	uint32_t firstElement;
	uint32_t numElements;
	uint32_t flags;
};

struct ShaderResourceViewDesc
{
	ShaderResourceViewDimension_t dimension;
	Format_t format;
	union
	{
		BufferSRV buffer;
		Tex1DSRV texture1D;
		Tex1DArraySRV texture1DArray;
		Tex2DSRV texture2D;
		Tex2DArraySRV texture2DArray;
		Tex2DMSSRV texture2DMS;
		Tex2DMSArraySRV texture2DMSArray;
		Tex3DSRV texture3D;
		TexCubeSRV textureCube;
		TexCubeArraySRV textureCubeArray;
		BufferExSRV bufferEx;
	};
};

struct Tex1DDSV
{
	uint32_t mipSlice;
};

struct Tex1DArrayDSV
{
	uint32_t mipSlice;
	uint32_t firstArraySlice;
	uint32_t arraySize;
};

struct Tex2DDSV
{
	uint32_t mipSlice;
};

struct Tex2DArrayDSV
{
	uint32_t mipSlice;
	uint32_t firstArraySlice;
	uint32_t arraySize;
};

struct Tex2DMSDSV
{
	uint32_t unusedField_NothingToDefine;
};

struct Tex2DMSArrayDSV
{
	uint32_t firstArraySlice;
	uint32_t arraySize;
};

struct DepthStencilViewDesc
{
	DepthStencilViewDimension_t dimension;
	Format_t format;
	DepthStencilViewFlags_t flags;
	union
	{
		Tex1DDSV texture1D;
		Tex1DArrayDSV texture1DArray;
		Tex2DDSV texture2D;
		Tex2DArrayDSV texture2DArray;
		Tex2DMSDSV texture2DMS;
		Tex2DMSArrayDSV texture2DMSArray;
	};
};

struct BufferUAV
{
	uint32_t firstElement;
	uint32_t numElements;
	uint32_t flags;
};

struct Tex1DUAV
{
	uint32_t mipSlice;
};

struct Tex1DArrayUAV
{
	uint32_t mipSlice;
	uint32_t firstArraySlice;
	uint32_t arraySize;
};

struct Tex2DUAV
{
	uint32_t mipSlice;
};

struct Tex2DArrayUAV
{
	uint32_t mipSlice;
	uint32_t firstArraySlice;
	uint32_t arraySize;
};

struct Tex3DUAV
{
	uint32_t mipSlice;
	uint32_t firstWSlice;
	uint32_t wSize;
};

struct UnorderedAccessViewDesc
{
	UnorderedAccessViewDimension_t dimension;
	Format_t format;
	union
	{
		BufferUAV buffer;
		Tex1DUAV texture1D;
		Tex1DArrayUAV texture1DArray;
		Tex2DUAV texture2D;
		Tex2DArrayUAV texture2DArray;
		Tex3DUAV texture3D;
	};
};

struct Color
{
	float r;
	float g;
	float b;
	float a;
};

struct SamplerDesc
{
	Filter_t filter;
	TextureAddressMode_t addressU;
	TextureAddressMode_t addressV;
	TextureAddressMode_t addressW;
	float mipLODBias;
	uint32_t maxAnisotropy;
	ComparisonFunc_t comparisonFunc;
	Color borderColor;
	float minLOD;
	float maxLOD;
};

struct RasterizerDescription
{
	FillMode_t fillMode;
	CullMode_t cullMode;
	bool frontCounterClockwise;
	int depthBias;
	float depthBiasClamp;
	float slopeScaledDepthBias;
	bool depthClipEnable;
	bool scissorEnable;
	bool multisampleEnable;
	bool antialiasedLineEnable;
	uint32_t forcedSampleCount;
	ConservativeRasterizationMode_t conservativeRaster;
};

struct DepthStencilOperationDescription
{
	StencilOperation_t stencilFailOp;
	StencilOperation_t stencilDepthFailOp;
	StencilOperation_t stencilPassOp;
	ComparisonFunc_t stencilFunc;
};

struct DepthStencilDescription
{
	bool depthEnable;
	DepthWriteMask_t depthWriteMask;
	ComparisonFunc_t depthFunc;
	bool stencilEnable;
	uint8_t stencilReadMask;
	uint8_t stencilWriteMask;
	DepthStencilOperationDescription frontFace;
	DepthStencilOperationDescription backFace;
};

struct BlendDescription
{
	bool alphaToCoverageEnable;
	bool independentBlendEnable;
	array_RenderTargetBlendDescription8 renderTargets;
};

struct GraphicsPipelineStateDesc
{
	RasterizerDescription rasterizer;
	DepthStencilDescription depthStencil;
	BlendDescription blend;
	Color blendFactor;
	uint32_t sampleMask;
	uint32_t stencilRef;
	InputElementDescription const* inputElements;
	uint32_t numInputElements;
	PrimitiveTopology_t primitiveTopology;
	PipelineStateFlags_t flags;
	array_Format_t8 renderTargetFormats;
	uint32_t numRenderTargets;
	Format_t depthStencilFormat;
	uint32_t sampleCount;
};

struct ComputePipelineStateDesc
{
	PipelineStateFlags_t flags;
};

struct SwapChainDesc
{
	uint32_t width;
	uint32_t height;
	Format_t format;
	bool stereo;
	SampleDesc sampleDesc;
	Usage_t bufferUsage;
	uint32_t bufferCount;
	Scaling_t scaling;
	SwapEffect_t swapEffect;
	AlphaMode_t alphaMode;
	SwapChainFlags_t flags;
};

struct Rational
{
	uint32_t numerator;
	uint32_t denominator;
};

struct SwapChainFullscreenDesc
{
	Rational refreshRate;
	ScanlineOrder_t scanlineOrdering;
	Scaling_t scaling;
	bool windowed;
};

struct QueryDesc
{
	QueryType_t type;
	ContextType_t contextType;
	QueryMiscFlags_t miscFlags;
};

struct hash_StringSpanBase
{
};

struct WaitFlag
{
	int state;
};

struct String
{
	char* ptr;
	size_t size_m;
};

struct DeviceDesc
{
	BackendType_t type;
	CommandQueueDesc* queues;
	uint32_t queuesCount;
	DeviceFlags_t flags;
	DebugMessageCallback debugCallback;
	void* debugCallbackUserData;
};

struct CommandQueueDesc
{
	CommandQueueType_t type;
	uint32_t index;
	float priority;
};

struct BindingValuePair
{
	char const* name;
	ShaderStage_t stage;
	ShaderParameterType_t type;
	void* value;
};

struct Viewport
{
	float x;
	float y;
	float width;
	float height;
	float minDepth;
	float maxDepth;
};

struct Rect
{
	int32_t left;
	int32_t top;
	int32_t right;
	int32_t bottom;
};

struct MappedSubresource
{
	void* data;
	uint32_t rowPitch;
	uint32_t depthPitch;
};

struct SubresourceData
{
	void const* data;
	uint32_t rowPitch;
	uint32_t slicePitch;
};

struct AssetPath
{
	String raw;
};

struct TextureFileDescription
{
	char const* path;
	TextureDimension_t dimension;
	uint32_t mipLevels;
	GpuAccessFlags_t gpuAccessFlags;
	CpuAccessFlags_t cpuAccessFlags;
	ResourceMiscFlags_t miscFlags;
	bool forceSRGB;
};

struct TextureLoader
{
	PrismDevice* device;
	TextureLoaderFlags_t flags;
	float scalingFactor;
};

struct ReaderWriterLock
{
	unsigned long long val;
};

struct ShaderCache_ShaderCacheEntry
{
	unsigned long long lock;
	char* key;
	Blob* shader;
};
struct ShaderCache
{
	unsigned long long lock;
};

struct fmutex
{
	bool m;
};

struct shared_fmutex
{
	unsigned long long state;
};

struct bit_fmutex
{
	unsigned long long bits;
};

struct Vector2
{
	float x;
	float y;
};

struct Vector3
{
	float x;
	float y;
	float z;
};

struct Vector4
{
	float x;
	float y;
	float z;
	float w;
};

struct Index
{
	size_t value;
};

struct RangeIndex
{
	size_t value;
	bool fromEnd;
};

struct Range
{
	RangeIndex start;
	RangeIndex end;
};

typedef struct Utils_uint128_t Utils_uint128_t;
struct Utils_uint128_t
{
	uint64_t low;
	uint64_t high;
};
struct DisabledDeleter
{
};

API(PrismObject*) PrismObjectCreate();
API(void) PrismObjectDestroy(PrismObject* self);
API(void) PrismObject_AddRef(PrismObject* self);
API(void) PrismObject_Release(PrismObject* self);
API(void) PrismDeviceDestroy(PrismDevice* self);
API(PrismDevice*) PrismDevice_Create(PrismDevice* self, DeviceDesc const* desc);
API(CommandQueue*) PrismDevice_GetCommandQueue(PrismDevice* self, uint32_t index);
API(CommandAllocator*) PrismDevice_CreateCommandAllocator(PrismDevice* self, CommandAllocatorDesc const* desc);
API(CommandList*) PrismDevice_CreateCommandList(PrismDevice* self, CommandListDesc const* desc);
API(Buffer*) PrismDevice_CreateBuffer(PrismDevice* self, BufferDesc const* desc, SubresourceData const* initialData);
API(Texture1D*) PrismDevice_CreateTexture1D(PrismDevice* self, Texture1DDesc const* desc, SubresourceData const* initialData);
API(Texture2D*) PrismDevice_CreateTexture2D(PrismDevice* self, Texture2DDesc const* desc, SubresourceData const* initialData);
API(Texture3D*) PrismDevice_CreateTexture3D(PrismDevice* self, Texture3DDesc const* desc, SubresourceData const* initialData);
API(RenderTargetView*) PrismDevice_CreateRenderTargetView(PrismDevice* self, Resource* resource, RenderTargetViewDesc const* desc);
API(ShaderResourceView*) PrismDevice_CreateShaderResourceView(PrismDevice* self, Resource* resource, ShaderResourceViewDesc const* desc);
API(DepthStencilView*) PrismDevice_CreateDepthStencilView(PrismDevice* self, Resource* resource, DepthStencilViewDesc const* desc);
API(UnorderedAccessView*) PrismDevice_CreateUnorderedAccessView(PrismDevice* self, Resource* resource, UnorderedAccessViewDesc const* desc);
API(SamplerState*) PrismDevice_CreateSamplerState(PrismDevice* self, SamplerDesc const* desc);
API(GraphicsPipeline*) PrismDevice_CreateGraphicsPipeline(PrismDevice* self, GraphicsPipelineDesc const* desc);
API(GraphicsPipelineState*) PrismDevice_CreateGraphicsPipelineState(PrismDevice* self, GraphicsPipeline* pipeline, GraphicsPipelineStateDesc const* desc);
API(ComputePipeline*) PrismDevice_CreateComputePipeline(PrismDevice* self, ComputePipelineDesc const* desc);
API(ComputePipelineState*) PrismDevice_CreateComputePipelineState(PrismDevice* self, ComputePipeline* pipeline, ComputePipelineStateDesc const* desc);
API(SwapChain*) PrismDevice_CreateSwapChain(PrismDevice* self, void* windowHandle, SwapChainDesc const* desc, SwapChainFullscreenDesc const* fullscreenDesc);
API(SwapChain*) PrismDevice_CreateSwapChain0(PrismDevice* self, void* windowHandle);
API(Query*) PrismDevice_CreateQuery(PrismDevice* self, QueryDesc const* desc);
API(Fence*) PrismDevice_CreateFence(PrismDevice* self, uint64_t initialValue);
API(void) PipelineDestroy(Pipeline* self);
API(void) ShaderSourceDestroy(ShaderSource* self);
API(char const*) ShaderSource_GetIdentifier(ShaderSource* self);
API(void) ShaderSource_GetData(ShaderSource* self, uint8_t** data, size_t* dataLength);
API(GraphicsPipeline*) GraphicsPipelineCreate(GraphicsPipelineDesc const* desc);
API(void) GraphicsPipelineDestroy(GraphicsPipeline* self);
API(GraphicsPipelineDesc const*) GraphicsPipeline_GetDesc(GraphicsPipeline* self);
API(ComputePipeline*) ComputePipelineCreate(ComputePipelineDesc const* desc);
API(void) ComputePipelineDestroy(ComputePipeline* self);
API(ComputePipelineDesc const*) ComputePipeline_GetDesc(ComputePipeline* self);
API(void) DeviceChildDestroy(DeviceChild* self);
API(void*) DeviceChild_GetNativePointer(DeviceChild* self);
API(PrismDevice*) DeviceChild_GetDevice(DeviceChild* self);
API(void) CommandAllocatorDestroy(CommandAllocator* self);
API(bool) CommandAllocator_Reset(CommandAllocator* self);
API(void) CommandListDestroy(CommandList* self);
API(CommandListDesc const*) CommandList_GetDesc(CommandList* self);
API(void) CommandList_Begin(CommandList* self);
API(void) CommandList_End(CommandList* self);
API(void) CommandList_SetGraphicsPipelineState(CommandList* self, GraphicsPipelineState* state);
API(void) CommandList_SetComputePipelineState(CommandList* self, ComputePipelineState* state);
API(void) CommandList_SetVertexBuffer(CommandList* self, uint32_t slot, Buffer* buffer, uint32_t stride, uint32_t offset);
API(void) CommandList_SetIndexBuffer(CommandList* self, Buffer* buffer, Format_t format, uint32_t offset);
API(void) CommandList_SetRenderTarget(CommandList* self, RenderTargetView* rtv, DepthStencilView* dsv);
API(void) CommandList_SetRenderTargetsAndUnorderedAccessViews(CommandList* self, uint32_t count, RenderTargetView** views, DepthStencilView* depthStencilView, uint32_t uavSlot, uint32_t uavCount, UnorderedAccessView** uavs, uint32_t* pUavInitialCount);
API(void) CommandList_SetViewport(CommandList* self, Viewport const* viewport);
API(void) CommandList_SetViewports(CommandList* self, uint32_t viewportCount, Viewport const* viewports);
API(void) CommandList_SetPrimitiveTopology(CommandList* self, PrimitiveTopology_t topology);
API(void) CommandList_SetScissorRects(CommandList* self, Rect const* rects, uint32_t rectCount);
API(void) CommandList_DrawInstanced(CommandList* self, uint32_t vertexCount, uint32_t instanceCount, uint32_t vertexOffset, uint32_t instanceOffset);
API(void) CommandList_DrawIndexedInstanced(CommandList* self, uint32_t indexCount, uint32_t instanceCount, uint32_t indexOffset, int32_t vertexOffset, uint32_t instanceOffset);
API(void) CommandList_DrawIndexedInstancedIndirect(CommandList* self, Buffer* bufferForArgs, uint32_t alignedByteOffsetForArgs);
API(void) CommandList_DrawInstancedIndirect(CommandList* self, Buffer* bufferForArgs, uint32_t alignedByteOffsetForArgs);
API(void) CommandList_Dispatch(CommandList* self, uint32_t threadGroupCountX, uint32_t threadGroupCountY, uint32_t threadGroupCountZ);
API(void) CommandList_DispatchIndirect(CommandList* self, Buffer* dispatchArgs, uint32_t offset);
API(void) CommandList_ExecuteCommandList(CommandList* self, CommandList* commandList);
API(void) CommandList_ClearRenderTargetView(CommandList* self, RenderTargetView* rtv, Color const* color);
API(void) CommandList_ClearDepthStencilView(CommandList* self, DepthStencilView* dsv, DepthStencilViewClearFlags_t flags, float depth, char stencil);
API(void) CommandList_ClearUnorderedAccessViewUint(CommandList* self, UnorderedAccessView* uav, uint32_t r, uint32_t g, uint32_t b, uint32_t a);
API(void) CommandList_ClearView(CommandList* self, ResourceView* view, Color const* color, Rect const* rect);
API(void) CommandList_CopyResource(CommandList* self, Resource* dstResource, Resource* srcResource);
API(void) CommandList_GenerateMips(CommandList* self, ShaderResourceView* srv);
API(void) CommandList_ClearState(CommandList* self);
API(void) CommandList_Flush(CommandList* self);
API(MappedSubresource) CommandList_Map(CommandList* self, Resource* resource, uint32_t subresource, MapType_t mapType, MapFlags_t mapFlags);
API(void) CommandList_Unmap(CommandList* self, Resource* resource, uint32_t subresource);
API(void) CommandList_BeginQuery(CommandList* self, Query* query);
API(void) CommandList_EndQuery(CommandList* self, Query* query);
API(bool) CommandList_QueryGetData(CommandList* self, Query* query, void* data, uint32_t size, QueryGetDataFlags_t flags);
API(void) CommandList_BeginEvent(CommandList* self, char const* name);
API(void) CommandList_EndEvent(CommandList* self);
API(void) ResourceDestroy(Resource* self);
API(void) BufferDestroy(Buffer* self);
API(BufferDesc const*) Buffer_GetDesc(Buffer* self);
API(void) Texture1DDestroy(Texture1D* self);
API(Texture1DDesc const*) Texture1D_GetDesc(Texture1D* self);
API(void) Texture2DDestroy(Texture2D* self);
API(Texture2DDesc const*) Texture2D_GetDesc(Texture2D* self);
API(void) Texture3DDestroy(Texture3D* self);
API(Texture3DDesc const*) Texture3D_GetDesc(Texture3D* self);
API(void) ResourceViewDestroy(ResourceView* self);
API(void) RenderTargetViewDestroy(RenderTargetView* self);
API(RenderTargetViewDesc const*) RenderTargetView_GetDesc(RenderTargetView* self);
API(void) ShaderResourceViewDestroy(ShaderResourceView* self);
API(ShaderResourceViewDesc const*) ShaderResourceView_GetDesc(ShaderResourceView* self);
API(void) DepthStencilViewDestroy(DepthStencilView* self);
API(DepthStencilViewDesc const*) DepthStencilView_GetDesc(DepthStencilView* self);
API(void) UnorderedAccessViewDestroy(UnorderedAccessView* self);
API(UnorderedAccessViewDesc const*) UnorderedAccessView_GetDesc(UnorderedAccessView* self);
API(void) SamplerStateDestroy(SamplerState* self);
API(SamplerDesc const*) SamplerState_GetDesc(SamplerState* self);
API(void) PipelineStateDestroy(PipelineState* self);
API(ResourceBindingList*) PipelineState_GetBindings(PipelineState* self);
API(void) GraphicsPipelineStateDestroy(GraphicsPipelineState* self);
API(GraphicsPipelineStateDesc const*) GraphicsPipelineState_GetDesc(GraphicsPipelineState* self);
API(GraphicsPipeline* const*) GraphicsPipelineState_GetPipeline(GraphicsPipelineState* self);
API(void) ComputePipelineStateDestroy(ComputePipelineState* self);
API(ComputePipelineStateDesc const*) ComputePipelineState_GetDesc(ComputePipelineState* self);
API(ComputePipeline* const*) ComputePipelineState_GetPipeline(ComputePipelineState* self);
API(void) SwapChainDestroy(SwapChain* self);
API(SwapChainDesc const*) SwapChain_GetDesc(SwapChain* self);
API(SwapChainFullscreenDesc const*) SwapChain_GetFullscreenDesc(SwapChain* self);
API(void) SwapChain_ResizeBuffers(SwapChain* self, uint32_t bufferCount, uint32_t width, uint32_t height, Format_t newFormat, SwapChainFlags_t swapChainFlags);
API(Texture2D*) SwapChain_GetBuffer(SwapChain* self, size_t index);
API(uint32_t) SwapChain_GetCurrentBackBufferIndex(SwapChain* self);
API(void) SwapChain_Present(SwapChain* self, uint32_t interval, PresentFlags_t flags);
API(void) QueryDestroy(Query* self);
API(QueryDesc const*) Query_GetDesc(Query* self);
API(void) FenceDestroy(Fence* self);
API(void) Fence_Signal(Fence* self, uint64_t value);
API(uint64_t) Fence_GetCompletedValue(Fence* self);
API(bool) Fence_Wait(Fence* self, uint64_t value, uint64_t timeoutNs);
API(Blob*) BlobCreate();
API(Blob*) BlobCreate1(uint8_t* bytecode, size_t length, bool owns, bool copy);
API(void) BlobDestroy(Blob* self);
API(uint8_t*) Blob_GetData(Blob* self);
API(size_t) Blob_GetLength(Blob* self);
API(void) WaitFlag_Signal(WaitFlag* self);
API(void) WaitFlag_Wait(WaitFlag* self);
API(void) WaitFlag_Reset(WaitFlag* self);
API(char const*) String_c_str(String* self);
API(void) CommandQueueDestroy(CommandQueue* self);
API(CommandQueueDesc const*) CommandQueue_GetDesc(CommandQueue* self);
API(void) CommandQueue_Submit(CommandQueue* self, CommandList** lists, uint32_t count, Fence* fence, uint64_t signalValue);
API(void) CommandQueue_WaitIdle(CommandQueue* self);
API(void) ResourceBindingListDestroy(ResourceBindingList* self);
API(Pipeline*) ResourceBindingList_GetPipeline(ResourceBindingList* self);
API(void) ResourceBindingList_SetCBV(ResourceBindingList* self, char const* name, Buffer* buffer);
API(void) ResourceBindingList_SetSampler(ResourceBindingList* self, char const* name, SamplerState* sampler);
API(void) ResourceBindingList_SetSRV(ResourceBindingList* self, char const* name, ShaderResourceView* view);
API(void) ResourceBindingList_SetUAV(ResourceBindingList* self, char const* name, UnorderedAccessView* view, uint32_t initialCount);
API(void) ResourceBindingList_SetCBV0(ResourceBindingList* self, char const* name, ShaderStage_t stage, Buffer* buffer);
API(void) ResourceBindingList_SetSampler0(ResourceBindingList* self, char const* name, ShaderStage_t stage, SamplerState* sampler);
API(void) ResourceBindingList_SetSRV0(ResourceBindingList* self, char const* name, ShaderStage_t stage, ShaderResourceView* view);
API(void) ResourceBindingList_SetUAV0(ResourceBindingList* self, char const* name, ShaderStage_t stage, UnorderedAccessView* view, uint32_t initialCount);
API(BindingValuePairptr_pair) ResourceBindingList_GetSRVs(ResourceBindingList* self);
API(BindingValuePairptr_pair) ResourceBindingList_GetCBVs(ResourceBindingList* self);
API(BindingValuePairptr_pair) ResourceBindingList_GetUAVs(ResourceBindingList* self);
API(BindingValuePairptr_pair) ResourceBindingList_GetSamplers(ResourceBindingList* self);
API(void) TextShaderSourceDestroy(TextShaderSource* self);
API(char const*) TextShaderSource_GetIdentifier(TextShaderSource* self);
API(void) TextShaderSource_GetData(TextShaderSource* self, uint8_t** data, size_t* dataLength);
API(bool) AssetPath_HasNamespace(AssetPath* self);
API(PrismDevice*) TextureLoader_GetDevice(TextureLoader* self);
API(TextureLoaderFlags_t) TextureLoader_GetFlags(TextureLoader* self);
API(void) TextureLoader_SetFlags(TextureLoader* self, TextureLoaderFlags_t value);
API(float) TextureLoader_GetScalingFactor(TextureLoader* self);
API(void) TextureLoader_SetScalingFactor(TextureLoader* self, float value);
API(Texture1D*) TextureLoader_LoadTexture1D(TextureLoader* self, TextureFileDescription const* desc);
API(Texture2D*) TextureLoader_LoadTexture2D(TextureLoader* self, TextureFileDescription const* desc);
API(Texture3D*) TextureLoader_LoadTexture3D(TextureLoader* self, TextureFileDescription const* desc);
API(Texture1D*) TextureLoader_LoadTexture1D0(TextureLoader* self, char const* path, GpuAccessFlags_t gpuAccessFlags, CpuAccessFlags_t cpuAccessFlags, ResourceMiscFlags_t miscFlags);
API(Texture2D*) TextureLoader_LoadTexture2D0(TextureLoader* self, char const* path, GpuAccessFlags_t gpuAccessFlags, CpuAccessFlags_t cpuAccessFlags, ResourceMiscFlags_t miscFlags);
API(Texture3D*) TextureLoader_LoadTexture3D0(TextureLoader* self, char const* path, GpuAccessFlags_t gpuAccessFlags, CpuAccessFlags_t cpuAccessFlags, ResourceMiscFlags_t miscFlags);
API(Texture1D*) TextureLoader_LoadTexture1D1(TextureLoader* self, char const* path);
API(Texture2D*) TextureLoader_LoadTexture2D1(TextureLoader* self, char const* path);
API(Texture3D*) TextureLoader_LoadTexture3D1(TextureLoader* self, char const* path);
API(bool) ReaderWriterLock_try_lock(ReaderWriterLock* self);
API(void) ReaderWriterLock_lock(ReaderWriterLock* self);
API(void) ReaderWriterLock_unlock(ReaderWriterLock* self);
API(bool) ReaderWriterLock_try_lock_shared(ReaderWriterLock* self);
API(void) ReaderWriterLock_lock_shared(ReaderWriterLock* self);
API(void) ReaderWriterLock_unlock_shared(ReaderWriterLock* self);
API(Blob*) ShaderCache_GetShader(ShaderCache* self, char const* key);
API(void) ShaderCache_SetShader(ShaderCache* self, char const* key, Blob* shader);
API(bool) fmutex_try_lock(fmutex* self);
API(void) fmutex_lock(fmutex* self);
API(void) fmutex_wait(fmutex* self);
API(void) fmutex_unlock(fmutex* self);
API(bool) recurse_fmutex_owns_lock(recurse_fmutex* self);
API(bool) recurse_fmutex_try_lock(recurse_fmutex* self);
API(void) recurse_fmutex_lock(recurse_fmutex* self);
API(void) recurse_fmutex_unlock(recurse_fmutex* self);
API(bool) shared_fmutex_try_lock_shared(shared_fmutex* self);
API(void) shared_fmutex_lock_shared(shared_fmutex* self);
API(void) shared_fmutex_unlock_shared(shared_fmutex* self);
API(void) shared_fmutex_lock(shared_fmutex* self);
API(bool) shared_fmutex_try_lock(shared_fmutex* self);
API(void) shared_fmutex_unlock(shared_fmutex* self);
API(void) shared_fmutex_wait(shared_fmutex* self);
API(void) bit_fmutex_lock(bit_fmutex* self, uint8_t id);
API(void) bit_fmutex_unlock(bit_fmutex* self, uint8_t id);
API(bool) bit_fmutex_try_lock(bit_fmutex* self, uint8_t id);
API(void) bit_fmutex_wait(bit_fmutex* self, uint8_t id);
API(bool) Index_IsValid(Index* self);
API(bool) Index_IsInvalid(Index* self);
API(Index) Index_Invalid(Index* self);
API(Index) Index_ToMask(Index* self);
API(bool) Index_TestBit(Index* self, uint64_t bitmap);
API(RangeIndex) RangeIndex_from_end(RangeIndex* self, size_t v);
API(size_t) RangeIndex_compute(RangeIndex* self, bool isStart, size_t length);
API(size_t) RangeIndex_compute_noexcept(RangeIndex* self, bool isStart, size_t length);
API(bool) Range_contains(Range* self, Index index);
API(void) SharedObjectDestroy(SharedObject* self);
API(SharedObject*) SharedObject_AddRef(SharedObject* self);
API(void) SharedObject_Release(SharedObject* self);
API(size_t) SharedObject_GetRefCount(SharedObject* self);
