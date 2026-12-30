// FUN_005b4e70 at 005b4e70

void FUN_005b4e70(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *in_EAX;
  
  FUN_0056ef40();
  *in_EAX = jet::worldPolicies::modelContainer::ISimple::ThreadCmd_addModel::vftable;
  iVar1 = *(int *)(param_2 + 4);
  in_EAX[5] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  iVar1 = *param_1;
  in_EAX[6] = iVar1;
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
  }
  iVar1 = *(int *)(in_EAX[6] + 0x28);
  in_EAX[7] = iVar1;
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  return;
}

