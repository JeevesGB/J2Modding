// FUN_00938a79 at 00938a79

undefined4 FUN_00938a79(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) {
    uVar2 = 0x80070057;
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
    iVar1 = FUN_00937f8a(param_1,DAT_00ab6120);
    if (iVar1 == 0) {
      uVar2 = 0x80300016;
    }
    else {
      *param_2 = *(undefined4 *)(iVar1 + 0xc);
      *param_3 = *(undefined4 *)(iVar1 + 0x10);
      uVar2 = 0;
    }
  }
  return uVar2;
}

