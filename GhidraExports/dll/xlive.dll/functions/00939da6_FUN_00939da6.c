// FUN_00939da6 at 00939da6

undefined4 FUN_00939da6(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = FUN_00937f8a(param_1,DAT_00ab813c);
    if (iVar1 == 0) {
      uVar2 = 0x80300016;
    }
    else {
      FUN_009575f4(param_2,param_3);
      uVar2 = 0;
    }
  }
  return uVar2;
}

