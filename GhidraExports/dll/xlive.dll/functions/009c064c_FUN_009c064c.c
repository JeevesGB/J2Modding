// FUN_009c064c at 009c064c

int FUN_009c064c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  int iVar5;
  FILETIME local_14;
  FILETIME local_c;
  
  iVar1 = *param_1;
  iVar2 = *param_2;
  iVar3 = *(int *)(iVar2 + 0x20);
  iVar5 = *(int *)(iVar1 + 0x20);
  if (iVar5 == iVar3) {
    if (iVar5 != 0) {
      local_c.dwLowDateTime = *(DWORD *)(iVar1 + 0x28);
      local_c.dwHighDateTime = *(DWORD *)(iVar1 + 0x2c);
      local_14.dwLowDateTime = *(DWORD *)(iVar2 + 0x28);
      local_14.dwHighDateTime = *(DWORD *)(iVar2 + 0x2c);
      LVar4 = CompareFileTime(&local_14,&local_c);
      return LVar4;
    }
    iVar5 = *(int *)(iVar2 + 0x24);
    iVar3 = *(int *)(iVar1 + 0x24);
    if (iVar3 == iVar5) {
      return *(int *)(iVar1 + 0x10) - *(int *)(iVar2 + 0x10);
    }
  }
  return iVar3 - iVar5;
}

