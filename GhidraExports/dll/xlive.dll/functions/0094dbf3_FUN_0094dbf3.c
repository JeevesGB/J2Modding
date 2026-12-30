// FUN_0094dbf3 at 0094dbf3

int __fastcall FUN_0094dbf3(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0094dbd7();
  iVar1 = *(int *)(param_1 + 0x24) - iVar1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  return iVar1;
}

