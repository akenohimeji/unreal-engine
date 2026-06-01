#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "A_CppBase.generated.h"

UCLASS()
class CPPBASE_API AA_CppBase : public AActor
{
	GENERATED_BODY()

public:
	AA_CppBase();

protected:
	virtual void BeginPlay() override;

	// Переменные для индивидуальной настройки на уровне
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Debug")
	int32 EnemyNum;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Debug")
	bool IsAlive;

	// Объявление метода для логирования информации
	void ShowActorInformation();

public:
	virtual void Tick(float DeltaTime) override;
};
