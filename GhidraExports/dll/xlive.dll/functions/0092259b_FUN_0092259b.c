// FUN_0092259b at 0092259b

int __thiscall FUN_0092259b(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((param_2 != 0) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = 0;
    uVar1 = FUN_00921a91(param_2);
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x19);
    EnterCriticalSection(lpCriticalSection);
    iVar2 = FUN_00921e29(param_2,uVar1);
    if (iVar2 != 0) {
      puVar4 = *(undefined4 **)(iVar2 + 0x28);
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
      *param_3 = puVar4;
      (**(code **)*puVar4)(puVar4);
      (**(code **)(*param_1 + 0x28))(iVar2);
      if (param_4 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)(iVar2 + 0xc);
        for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
          *param_4 = *puVar4;
          puVar4 = puVar4 + 1;
          param_4 = param_4 + 1;
        }
      }
      LeaveCriticalSection(lpCriticalSection);
      return iVar2;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0;
}

