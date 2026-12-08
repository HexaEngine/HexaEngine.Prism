#include "prism_asset.hpp"

HEXA_PRISM_NAMESPACE_BEGIN

	namespace
	{
		AssetReadCallback g_assetReadCallback = nullptr;
		AssetFreeCallback g_assetFreeCallback = nullptr;
		void* g_assetCallbackUserData = nullptr;
	}

	void SetAssetReadCallback(AssetReadCallback readCallback, AssetFreeCallback freeCallback, void* userData)
	{
		g_assetReadCallback = readCallback;
		g_assetFreeCallback = freeCallback;
		g_assetCallbackUserData = userData;
	}

	PrismObj<Blob> ReadAsset(const AssetPath& path)
	{
		if (!g_assetReadCallback || !g_assetFreeCallback)
		{
			return {};
		}

		size_t size = 0;
		uint8_t* data = g_assetReadCallback(path.raw.c_str(), &size, g_assetCallbackUserData);
		if (!data)
		{
			return {};
		}

		auto blob = MakePrismObj<Blob>(data, size, true, true);
		g_assetFreeCallback(data, g_assetCallbackUserData);
		return blob;
	}

HEXA_PRISM_NAMESPACE_END
