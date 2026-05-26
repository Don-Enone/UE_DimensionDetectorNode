#pragma once

#include "Modules/ModuleManager.h"

class FDimensionDetectorModule : public IModuleInterface
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
};
