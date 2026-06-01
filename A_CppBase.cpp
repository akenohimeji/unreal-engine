#include "A_CppBase.h"

AA_CppBase::AA_CppBase()
{
	PrimaryActorTick.bCanEverTick = true;

	// Начальные значения по умолчанию
	EnemyNum = 0;
	IsAlive = true;
}

void AA_CppBase::BeginPlay()
{
	Super::BeginPlay();

	// Вызов дебаг-метода при старте игры
	ShowActorInformation();
}

void AA_CppBase::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

// Реализация метода вывода дебаг-информации
void AA_CppBase::ShowActorInformation()
{
	// Автоматически получаем уникальное имя текущего экземпляра объекта из движка
	FString InstanceName = GetName();

	// Выводим структурированные данные в Output Log
	UE_LOG(LogTemp, Display, TEXT("Instance name: %s"), *InstanceName);
	UE_LOG(LogTemp, Display, TEXT("EnemyNum: %d"), EnemyNum);
	UE_LOG(LogTemp, Display, TEXT("IsAlive: %d"), IsAlive);
}
