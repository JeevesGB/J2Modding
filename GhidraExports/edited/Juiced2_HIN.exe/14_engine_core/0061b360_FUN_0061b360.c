// FUN_0061b360 at 0061b360

int * FUN_0061b360(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = DAT_007a0b9c != 0;
  if (bVar3) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x10));
  }
  iVar1 = FUN_0059cea0((int *)(param_1 + 4),(undefined4 *)&stack0x0000000c);
  if (iVar1 == *(int *)(param_1 + 4)) {
    *param_2 = 0;
    if (bVar3) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x10));
    }
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x14);
    if ((iVar1 == 0) ||
       (iVar2 = FUN_0056f040(*(int *)(*(int *)(iVar1 + 8) + 4) + 8 + iVar1), iVar2 == 0)) {
      iVar1 = 0;
    }
    *param_2 = iVar1;
    if (bVar3) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x10));
      return param_2;
    }
  }
  return param_2;
}

