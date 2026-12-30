// FUN_008d4d32 at 008d4d32

undefined4 __thiscall FUN_008d4d32(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0044fc25(1,"pHandler=%p",param_2);
  uVar2 = 0;
  if (param_2 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else if (*(int *)(param_1 + 0x3c) < 2) {
    uVar2 = 0x80158208;
  }
  else {
    iVar1 = FUN_008d4996(param_2);
    if (iVar1 == 0) {
      FUN_008d491d(param_2);
      (**(code **)(*param_2 + 0x24))();
    }
    else {
      uVar2 = 0x80158205;
    }
  }
  return uVar2;
}

