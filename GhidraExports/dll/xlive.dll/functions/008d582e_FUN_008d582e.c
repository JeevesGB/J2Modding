// FUN_008d582e at 008d582e

undefined4 __thiscall FUN_008d582e(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  piVar1 = param_2;
  FUN_0044fc25(1,"pMsg=%p",param_2);
  param_2 = (int *)0x0;
  if ((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 0x18))(), iVar2 == 0)) {
    param_2 = (int *)0x80070057;
  }
  else {
    (**(code **)(*piVar1 + 0x20))();
    iVar2 = FUN_008e75e7();
    if (iVar2 != 100) {
      (**(code **)(*piVar1 + 0x20))();
      uVar3 = FUN_008d47da();
      if (((*(uint *)(param_1 + 0x134) & uVar3) != uVar3) &&
         ((iVar2 = FUN_008d4cf5(100), iVar2 != 0 ||
          (uVar4 = FUN_008d47da(), (uVar4 & uVar3) != uVar3)))) {
        return 0x80158209;
      }
    }
    (**(code **)(*piVar1 + 0x14))(0,0);
    FUN_008d491d(piVar1);
  }
  return param_2;
}

