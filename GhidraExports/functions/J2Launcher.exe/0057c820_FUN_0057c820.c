// FUN_0057c820 at 0057c820

void FUN_0057c820(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0057c610(param_1);
  if (-1 < iVar1) {
    if (DAT_00ae9274 == 1) {
      FUN_0057f380();
      return;
    }
    if (DAT_00ae9274 == 2) {
      FUN_0057ded0();
      return;
    }
    FUN_0057d350(&DAT_00a10088,0x1a);
  }
  return;
}

