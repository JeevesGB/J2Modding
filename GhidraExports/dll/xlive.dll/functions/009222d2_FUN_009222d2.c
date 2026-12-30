// FUN_009222d2 at 009222d2

int __thiscall FUN_009222d2(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_3 != 0) && (param_4 != (undefined4 *)0x0)) {
    *param_4 = 0;
    uVar2 = FUN_00921a60(param_2,param_3);
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x19);
    EnterCriticalSection(lpCriticalSection);
    iVar3 = FUN_00921e80(param_2,param_3,uVar2);
    if (iVar3 != 0) {
      puVar1 = *(undefined4 **)(iVar3 + 0x28);
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      *param_4 = puVar1;
      (**(code **)*puVar1)(puVar1);
      (**(code **)(*param_1 + 0x28))(iVar3);
      LeaveCriticalSection(lpCriticalSection);
      return iVar3;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0;
}

