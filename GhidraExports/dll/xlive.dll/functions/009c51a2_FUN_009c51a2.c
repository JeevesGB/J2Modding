// FUN_009c51a2 at 009c51a2

undefined4 __fastcall FUN_009c51a2(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *local_8;
  
  local_8 = param_1;
  iVar1 = FUN_0098387d();
  if (iVar1 == 0) {
    return 0x8000000a;
  }
  if (iVar1 == 0x1500f0) {
    iVar1 = FUN_009c50f7();
  }
  else {
    if (iVar1 == 0x1500f2) {
      iVar1 = FUN_00982d24(&local_8);
      if (iVar1 < 0) goto LAB_009c521e;
      iVar1 = FUN_00982ebc(&DAT_00402228,3);
    }
    else {
      if (iVar1 != 0x1500f1) goto LAB_009c521e;
      FUN_009c4f96();
      iVar1 = FUN_00982fd1(param_1[0x12],param_1[0x13]);
    }
    if (-1 < iVar1) {
      iVar1 = -0x7ffffff6;
    }
  }
LAB_009c521e:
  if (iVar1 == -0x7ffffff6) {
    uVar2 = 0x8000000a;
  }
  else {
    if (iVar1 < 0) {
      uVar2 = 0x65b;
    }
    else {
      uVar2 = 0;
    }
    uVar2 = (**(code **)(*param_1 + 0x10))(uVar2);
  }
  return uVar2;
}

