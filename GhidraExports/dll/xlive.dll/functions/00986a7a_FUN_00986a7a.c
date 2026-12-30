// FUN_00986a7a at 00986a7a

undefined4 FUN_00986a7a(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1[2] == 0) && (param_1[3] == 0)) {
    iVar1 = FUN_0098c1db(*param_1);
  }
  else {
    iVar1 = FUN_0098c21a(param_1[2],param_1[3]);
  }
  if (iVar1 == 0) {
    uVar2 = 0x80070490;
  }
  else {
    if (param_1[5] == 0) {
      if (param_1[6] == 0) {
        uVar2 = 0x80070057;
      }
      else {
        uVar2 = FUN_0098c754(param_1[4],param_1[6]);
      }
    }
    else {
      uVar2 = FUN_0098c727(param_1[5]);
    }
    FUN_0098e5a1();
  }
  return uVar2;
}

