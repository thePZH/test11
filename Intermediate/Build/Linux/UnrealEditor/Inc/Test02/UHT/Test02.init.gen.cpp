// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTest02_init() {}
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_Test02;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_Test02()
	{
		if (!Z_Registration_Info_UPackage__Script_Test02.OuterSingleton)
		{
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/Test02",
				nullptr,
				0,
				PKG_CompiledIn | 0x00000000,
				0xD7F6A7B1,
				0xAD1E1AA4,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_Test02.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_Test02.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_Test02(Z_Construct_UPackage__Script_Test02, TEXT("/Script/Test02"), Z_Registration_Info_UPackage__Script_Test02, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0xD7F6A7B1, 0xAD1E1AA4));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
