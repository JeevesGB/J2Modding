// FUN_00939051 at 00939051

undefined4 FUN_00939051(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6104);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    *param_2 = *(undefined4 *)(iVar1 + 4);
    uVar2 = 0;
  }
  return uVar2;
}

