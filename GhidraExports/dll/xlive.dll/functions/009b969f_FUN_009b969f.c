// FUN_009b969f at 009b969f

void __fastcall FUN_009b969f(int param_1)

{
  int iVar1;
  longlong lVar2;
  int local_8;
  
  if ((*(byte *)(param_1 + 0x50) & 0x12) == 0) {
    local_8 = param_1;
    lVar2 = FUN_009b94b0(&local_8);
    if (lVar2 == 0) {
      if ((*(byte *)(param_1 + 0x50) & 1) == 0) {
        return;
      }
      lVar2 = *(longlong *)(param_1 + 0x40);
    }
    if (*(int *)(param_1 + 0x18) == -1) {
      FUN_009b95a1(param_1,lVar2);
    }
    else {
      iVar1 = FUN_009b9301(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),lVar2);
      if (iVar1 != 0) {
        FUN_009b95c7(param_1,lVar2);
      }
    }
  }
  return;
}

