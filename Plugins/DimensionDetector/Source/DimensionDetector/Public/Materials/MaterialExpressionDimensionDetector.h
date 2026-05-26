#pragma once

#include "CoreMinimal.h"
#include "Materials/MaterialExpression.h"
#include "MaterialExpressionDimensionDetector.generated.h"

UCLASS(CollapseCategories, HideCategories = Object, MinimalAPI)
class UMaterialExpressionDimensionDetector : public UMaterialExpression
{
	GENERATED_BODY()

public:
	UMaterialExpressionDimensionDetector(const FObjectInitializer& ObjectInitializer);

	UPROPERTY()
	FExpressionInput In;

#if WITH_EDITOR
	virtual int32 Compile(class FMaterialCompiler* Compiler, int32 OutputIndex) override;
	virtual void GetCaption(TArray<FString>& OutCaptions) const override;
	virtual FText GetKeywords() const override;
#endif
};
