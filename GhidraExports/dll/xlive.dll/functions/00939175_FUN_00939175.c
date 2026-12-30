// FUN_00939175 at 00939175

undefined4 FUN_00939175(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_2 = 0;
    iVar2 = FUN_00937f8a(param_1,DAT_00ab6104);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      *param_2 = *(undefined4 *)(iVar2 + 8);
      uVar1 = 0;
    }
  }
  return uVar1;
}

