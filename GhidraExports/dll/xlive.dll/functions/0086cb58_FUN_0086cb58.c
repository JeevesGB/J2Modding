// FUN_0086cb58 at 0086cb58

undefined4 __thiscall FUN_0086cb58(int param_1,undefined4 param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  
  if ((*(int *)(param_1 + 8) == 0) || (param_3 == 0)) {
    return 0;
  }
  local_c = 0;
  iVar1 = FUN_0086ca6a(param_2);
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x10);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = iVar1 * 0x10;
  if (*(int *)(iVar1 + *(int *)(param_1 + 8)) == 0) {
    *(undefined4 *)(iVar1 + *(int *)(param_1 + 8)) = 1;
    *(undefined4 *)(iVar1 + 4 + *(int *)(param_1 + 8)) = param_2;
    *(int *)(iVar1 + 8 + *(int *)(param_1 + 8)) = param_3;
  }
  else {
    LeaveCriticalSection(lpCriticalSection);
    puVar2 = (undefined4 *)FUN_00543191(0x10);
    puVar3 = (undefined4 *)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar3 = puVar2;
    }
    EnterCriticalSection(lpCriticalSection);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0086cc0f;
    *puVar3 = 1;
    puVar3[3] = *(undefined4 *)(iVar1 + 0xc + *(int *)(param_1 + 8));
    puVar3[1] = param_2;
    puVar3[2] = param_3;
    *(undefined4 **)(iVar1 + 0xc + *(int *)(param_1 + 8)) = puVar3;
  }
  local_c = 1;
LAB_0086cc0f:
  LeaveCriticalSection(lpCriticalSection);
  return local_c;
}

