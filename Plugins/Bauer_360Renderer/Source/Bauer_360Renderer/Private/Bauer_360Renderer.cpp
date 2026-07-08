// Copyright Epic Games, Inc. All Rights Reserved.

#include "Bauer_360Renderer.h"

#define LOCTEXT_NAMESPACE "FBauer_360RendererModule"

void FBauer_360RendererModule::StartupModule()
{
	// This code will execute after your module is loaded into memory; the exact timing is specified in the .uplugin file per-module
}

void FBauer_360RendererModule::ShutdownModule()
{
	// This function may be called during shutdown to clean up your module.  For modules that support dynamic reloading,
	// we call this function before unloading the module.
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FBauer_360RendererModule, Bauer_360Renderer)