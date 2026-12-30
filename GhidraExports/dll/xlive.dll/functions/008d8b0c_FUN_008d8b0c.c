// FUN_008d8b0c at 008d8b0c

void FUN_008d8b0c(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_3;
  uVar3 = param_3 & 0xffffffbf;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  iVar2 = FUN_008d89fb(param_1,&param_3);
  if (((-1 < iVar2) && ((*(byte *)(param_3 + 8) & 0x40) == 0)) &&
     ((param_4 == 0 || ((uVar1 & 0xffffff80) == 0)))) {
    if (param_2 != -1) {
      *(int *)(param_3 + 4) = param_2;
    }
    if (uVar3 != 0) {
      *(uint *)(param_3 + 8) = uVar3;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  return;
}

