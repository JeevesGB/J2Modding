// FUN_008d7bd4 at 008d7bd4

int __fastcall FUN_008d7bd4(byte *param_1)

{
  int iVar1;
  
  if (((*param_1 & 2) != 0) && (iVar1 = FUN_008d5bb9(), iVar1 < 0)) {
    return iVar1;
  }
  if (((*param_1 & 4) != 0) && (iVar1 = FUN_008d662d(), iVar1 < 0)) {
    return iVar1;
  }
  if ((*param_1 & 1) != 0) {
    iVar1 = FUN_008df95a();
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_008d783e();
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}

