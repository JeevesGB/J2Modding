// FUN_008b0baf at 008b0baf

undefined4 __thiscall FUN_008b0baf(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_2;
  iVar2 = *param_2;
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      FUN_008aff2e();
      return 0;
    }
    if (iVar2 != 3) {
      return 0;
    }
  }
  FUN_00938c35(param_1[1],0);
  if (*piVar1 == 3) {
    if (param_1[0xd] == 0) {
      iVar2 = (**(code **)(*(int *)param_1[5] + 0x10))();
      if (iVar2 == 0) {
        FUN_0087e109(0xfd);
      }
    }
    else {
      (**(code **)(*param_1 + 0xc))(param_1[0x1c],&param_2);
    }
  }
  FUN_0094a43a(param_1[1],0xb,100);
  FUN_008b0423();
  return 0;
}

