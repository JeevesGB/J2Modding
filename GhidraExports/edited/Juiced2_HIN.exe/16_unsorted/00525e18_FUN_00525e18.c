// FUN_00525e18 at 00525e18

void __fastcall FUN_00525e18(int param_1)

{
  int iVar1;
  
  if (DAT_007a0a04 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(char *)(DAT_007a0a04 + 0x4d + param_1);
  }
  FUN_004c3d88(iVar1);
  return;
}

