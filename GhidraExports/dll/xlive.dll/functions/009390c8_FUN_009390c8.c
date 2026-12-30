// FUN_009390c8 at 009390c8

undefined4 FUN_009390c8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (param_3 == (undefined4 *)0x0)) {
    uVar2 = 0x80070057;
  }
  else {
    *param_3 = 0;
    iVar1 = FUN_00937f8a(param_1,DAT_00ab6104);
    if (iVar1 == 0) {
      uVar2 = 0x80300016;
    }
    else {
      uVar2 = FUN_00953d3e(param_2,param_3);
    }
  }
  return uVar2;
}

