// FUN_009392b0 at 009392b0

undefined4 FUN_009392b0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6104);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00953b96(param_2);
  }
  return uVar2;
}

