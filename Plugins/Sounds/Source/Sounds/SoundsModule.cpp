// Copyright (C) 2023 - Jeronimo Barraco-Marmol. All rights reserved.
// SPDX-License-Identifier: MIT

#include "SoundsModule.h"

#include "Modules/ModuleManager.h"

DEFINE_LOG_CATEGORY(LogSounds)

IMPLEMENT_MODULE(FSoundsModule, Sounds)
void FSoundsModule::StartupModule()
{
	IModuleInterface::StartupModule();
}

void FSoundsModule::ShutdownModule()
{
	IModuleInterface::ShutdownModule();
}
