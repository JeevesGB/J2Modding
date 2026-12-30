// FUN_00558e1b at 00558e1b

undefined4 FUN_00558e1b(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_20 [28];
  
  if ((param_3 == 0) || (param_1 == 0)) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = FUN_004ffdbf();
    if (iVar1 == 0) {
      uVar2 = FUN_00925bd0(param_1,param_2,DAT_00a6e2e8,param_3,param_4,param_5,local_20);
    }
    else {
      uVar2 = FUN_00926250(param_1,param_2,param_3,param_4 * param_5,param_4,local_20);
    }
  }
  return uVar2;
}

