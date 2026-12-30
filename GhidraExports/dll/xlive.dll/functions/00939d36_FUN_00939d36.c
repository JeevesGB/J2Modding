// FUN_00939d36 at 00939d36

undefined4 FUN_00939d36(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00937f8a(param_1,DAT_00ab8140);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else if (param_2 < param_3) {
    FUN_00957519(param_2,param_3);
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

