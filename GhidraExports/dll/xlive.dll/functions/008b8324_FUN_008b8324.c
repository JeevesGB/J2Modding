// FUN_008b8324 at 008b8324

undefined4 __thiscall FUN_008b8324(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*param_2 == 1) {
    if (param_1[0x50] == 0) {
      (**(code **)(*param_1 + 0x34))(param_1[0x48] + 0x328);
      iVar1 = param_1[0x48];
      (**(code **)(*param_1 + 0x44))(iVar1 + 0x3c8,iVar1 + 0x3e0);
    }
    else if ((param_1[0x4e] == 0) && (iVar1 = FUN_0053d822(), iVar1 != 0)) {
      FUN_008a6b6c(param_1[-1],param_1 + 0x4e);
      param_1[3] = 6;
    }
    else {
      uVar2 = FUN_008b75af();
    }
  }
  else if (*param_2 == 3) {
    FUN_008b7dbf();
    uVar2 = FUN_009cc834(param_2,param_3);
  }
  return uVar2;
}

