// FUN_00939b63 at 00939b63

undefined4 FUN_00939b63(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_3 = 0xffffffff;
    iVar2 = FUN_00937f8a(param_1,DAT_00ab6104);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      uVar1 = FUN_00953cc0(param_2,param_3);
    }
  }
  return uVar1;
}

