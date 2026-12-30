// FUN_00949e09 at 00949e09

void FUN_00949e09(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    do {
      FUN_00949bea(*(int *)(param_1 + 0x20) + iVar1,param_2);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x44;
    } while (iVar2 < *(int *)(param_1 + 0x1c));
  }
  return;
}

