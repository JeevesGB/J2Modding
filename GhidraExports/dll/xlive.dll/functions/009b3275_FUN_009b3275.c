// FUN_009b3275 at 009b3275

void __fastcall FUN_009b3275(int param_1)

{
  short *psVar1;
  
  FUN_009b1596();
  psVar1 = (short *)(param_1 + 0x16c);
  *psVar1 = *psVar1 + 1;
  if (*psVar1 == 3) {
    *(undefined4 *)(param_1 + 0x14) = 3;
  }
  else {
    FUN_009b297e(0x32);
  }
  return;
}

