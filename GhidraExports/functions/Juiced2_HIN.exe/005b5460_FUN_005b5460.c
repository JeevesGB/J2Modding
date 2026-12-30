// FUN_005b5460 at 005b5460

void FUN_005b5460(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *in_EAX;
  
  FUN_0056ef40();
  *in_EAX = jet::worldPolicies::modelContainer::ISimple::ThreadCmd_removeOrientable::vftable;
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
  return;
}

