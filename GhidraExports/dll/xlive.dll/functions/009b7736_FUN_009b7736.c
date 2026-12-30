// FUN_009b7736 at 009b7736

void __fastcall FUN_009b7736(int param_1)

{
  short *psVar1;
  
  psVar1 = (short *)(param_1 + 0x13c);
  *psVar1 = *psVar1 + -1;
  if (*psVar1 == 0) {
    FUN_009b3c04(param_1);
  }
  return;
}

