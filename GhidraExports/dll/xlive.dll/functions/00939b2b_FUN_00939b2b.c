// FUN_00939b2b at 00939b2b

undefined4
FUN_00939b2b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6104);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00953c1d(param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}

