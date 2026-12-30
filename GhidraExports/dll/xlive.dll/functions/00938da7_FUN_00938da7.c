// FUN_00938da7 at 00938da7

undefined4 FUN_00938da7(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6104);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    if (*(undefined4 **)(iVar1 + 0x20) == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0093eb98(**(undefined4 **)(iVar1 + 0x20));
    }
    *param_2 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}

