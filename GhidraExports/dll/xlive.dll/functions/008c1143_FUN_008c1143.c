// FUN_008c1143 at 008c1143

uint __fastcall FUN_008c1143(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0053c410(0,param_1 + 0x1f0);
  if ((uVar1 != 0) && (0 < (int)uVar1)) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 500) = 0;
  return uVar1;
}

