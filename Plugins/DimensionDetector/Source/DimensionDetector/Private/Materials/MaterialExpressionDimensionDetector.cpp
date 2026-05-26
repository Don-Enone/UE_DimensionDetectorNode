#include "Materials/MaterialExpressionDimensionDetector.h"

#include "MaterialCompiler.h"

#define LOCTEXT_NAMESPACE "MaterialExpressionDimensionDetector"

UMaterialExpressionDimensionDetector::UMaterialExpressionDimensionDetector(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{
#if WITH_EDITORONLY_DATA
	MenuCategories.Add(LOCTEXT("DimensionDetectorMenuCategory", "Utility"));
#endif
}

#if WITH_EDITOR
int32 UMaterialExpressionDimensionDetector::Compile(FMaterialCompiler* Compiler, int32 OutputIndex)
{
	if (!In.Expression)
	{
		return Compiler->Errorf(TEXT("DimensionDetector requires an input."));
	}

	const int32 InputCode = In.Compile(Compiler);
	const EMaterialValueType InputType = Compiler->GetType(InputCode);

	switch (InputType)
	{
	case MCT_Float:
	case MCT_Float1:
		return Compiler->Constant3(1.0f, 0.0f, 0.0f);

	case MCT_Float2:
		return Compiler->Constant3(0.0f, 1.0f, 0.0f);

	case MCT_Float3:
		return Compiler->Constant3(0.0f, 0.0f, 1.0f);

	case MCT_Float4:
		return Compiler->Constant3(1.0f, 1.0f, 1.0f);

	default:
		return Compiler->Errorf(TEXT("DimensionDetector only supports float, float2, float3, and float4 inputs."));
	}
}

void UMaterialExpressionDimensionDetector::GetCaption(TArray<FString>& OutCaptions) const
{
	OutCaptions.Add(TEXT("Dimension Detector"));
}

FText UMaterialExpressionDimensionDetector::GetKeywords() const
{
	return LOCTEXT("DimensionDetectorKeywords", "dimension detector visualizer vector scalar float");
}
#endif

#undef LOCTEXT_NAMESPACE
