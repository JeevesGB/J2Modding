// FUN_00919405 at 00919405

int __thiscall FUN_00919405(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_90;
  int local_88;
  int local_7c;
  undefined1 local_78 [84];
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = FUN_00918ec3();
  if (-1 < iVar2) {
    FUN_00915e02();
    (**(code **)(*param_2 + 0x30))(&local_14);
    local_24 = 0;
    local_20 = 0;
    local_1c = ((*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x28)) - local_c) - local_14;
    iVar1 = param_1 + 0x40;
    local_18 = ((*(int *)(param_1 + 0x34) - local_8) - local_10) - *(int *)(param_1 + 0x24);
    uVar3 = (**(code **)(*param_2 + 0x34))(iVar1);
    iVar2 = FUN_009193ad(&local_24,uVar3);
    if ((iVar2 < 0) || (iVar2 = FUN_00918d43(local_78), iVar2 < 0)) {
      param_2 = (int *)iVar2;
      FUN_009165f5();
      iVar2 = (int)param_2;
    }
    else {
      iVar2 = FUN_0091970d(param_2);
      if (-1 < iVar2) {
        param_2[0xc] = *(int *)(param_1 + 0x28) + local_14;
        param_2[0xd] = *(int *)(param_1 + 0x24) + local_10;
        param_2[0xe] = local_88 - local_90;
        iVar4 = local_7c + local_8;
        param_2[0xf] = iVar4;
        iVar2 = (**(code **)(*param_2 + 0x34))(iVar1);
        if (iVar4 <= iVar2) {
          iVar4 = (**(code **)(*param_2 + 0x34))(iVar1);
        }
        param_2[0xf] = iVar4;
        param_2[0x15] = iVar4;
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar4 + local_10;
        iVar2 = FUN_00918e3b(0);
      }
      FUN_009165f5();
    }
  }
  return iVar2;
}

