// FUN_009710f6 at 009710f6

void __thiscall FUN_009710f6(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x18) != 0) {
      iVar1 = *(int *)(*(int *)(param_2 + 0x18) + 0x14);
      if (iVar1 != 0) {
        FUN_009b269f(iVar1);
      }
      iVar1 = *(int *)(*(int *)(param_2 + 0x18) + 0xc);
      if (iVar1 != 0) {
        FUN_009b269f(iVar1);
      }
      FUN_009b269f(*(undefined4 *)(param_2 + 0x18));
      iVar1 = *(int *)(param_2 + 0x14);
      if ((iVar1 != -1) && (iVar1 != 0)) {
        Ordinal_5251(iVar1);
      }
      iVar1 = *(int *)(param_2 + 0x10);
      if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0xe0c))) {
        CloseIdentityHandle(iVar1);
      }
    }
    FUN_009b269f(param_2);
  }
  return;
}

