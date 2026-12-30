// FUN_00bb02a8 at 00bb02a8

int __fastcall FUN_00bb02a8(undefined4 *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[6] - 1;
  if (((uVar1 & 0x83) != 0) && ((uVar1 & 8) != 0)) {
    FUN_00baa528();
    param_1[6] = param_1[6] & 0xfffffbf7;
    *param_1 = 0xffffffff;
    uVar1 = 0xfffffffe;
    param_1[4] = 0xfffffffe;
    param_1[2] = 0xfffffffe;
  }
  return uVar1 - 1;
}

