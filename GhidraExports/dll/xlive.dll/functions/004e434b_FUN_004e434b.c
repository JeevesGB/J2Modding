// FUN_004e434b at 004e434b

int __fastcall FUN_004e434b(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004e4258(*(undefined4 *)(param_1 + 0xbac));
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004e3f9e();
    if (-1 < iVar1) {
      iVar1 = FUN_004e4302();
      return iVar1;
    }
  }
  return iVar1;
}

