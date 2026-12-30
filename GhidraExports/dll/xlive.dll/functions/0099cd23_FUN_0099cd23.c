// FUN_0099cd23 at 0099cd23

int __thiscall FUN_0099cd23(undefined4 *param_1,undefined4 param_2,char param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  piVar1 = param_1 + 3;
  local_8 = 0;
  if (((int *)*piVar1 != piVar1) && ((param_1[1] & 0xffff0000) == 0x90000)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
    for (puVar3 = (undefined4 *)(-(uint)((int *)*piVar1 != piVar1) & (uint)*piVar1);
        puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)((uint)*puVar3 & -(uint)((int *)*puVar3 != piVar1))) {
      if ((((param_3 != '\0') && ((*(uint *)(puVar3[2] + 4) >> 4 & 1) == 0)) ||
          ((param_4 != '\0' && ((*(uint *)(puVar3[2] + 4) >> 4 & 1) != 0)))) &&
         ((iVar2 = FUN_0099c57d(*param_1,param_1[1],param_2), iVar2 < 0 && (-1 < local_8)))) {
        local_8 = iVar2;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  }
  return local_8;
}

