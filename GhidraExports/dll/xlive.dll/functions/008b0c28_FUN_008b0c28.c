// FUN_008b0c28 at 008b0c28

undefined4 __thiscall FUN_008b0c28(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_8;
  
  uVar2 = 1;
  *param_3 = 1;
  iVar1 = *param_2;
  local_8 = 0;
  if (iVar1 == 6) {
    iVar1 = FUN_008a777f(&local_8);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),6);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    if (-1 < local_8) {
      FUN_008ba813(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
      FUN_005091af(0x8200000b,0);
      (**(code **)(**(int **)(param_1 + 0x10) + 8))();
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(0);
      *(undefined4 *)(param_1 + 0x38) = 6;
      FUN_008a58a4(*(undefined4 *)(param_1 + 0x3c),0x176);
      return 0;
    }
    if (local_8 == -0x7fe9545b) {
      FUN_008b770f(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 4),0,param_1 + 0x34,0,0);
      return 0;
    }
  }
  else {
    if (iVar1 != 0xb) {
      if (iVar1 != 0x10) {
        return 0;
      }
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x10);
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 8) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x830)
      ;
      uVar2 = FUN_008a362d(0x16e);
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0xc) = uVar2;
      uVar2 = FUN_008a362d(0x10);
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x10) = uVar2;
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x14) = 2;
      iVar1 = *(int *)(param_1 + 0x3c);
      uVar3 = 0;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0;
      uVar2 = FUN_008a362d(0x194);
      FUN_009c9f7a(uVar2,uVar3);
      uVar3 = 0;
      uVar2 = FUN_008a362d(0x15d);
      FUN_009c9f7a(uVar2,uVar3);
      FUN_009ca065();
      *(undefined4 *)(param_1 + 0x38) = 4;
      return 0;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x20))(&local_8);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),0xb);
    *(undefined4 *)(param_1 + 0x18) = 1;
    FUN_008b0423();
    if (-1 < local_8) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
      if (iVar1 != 0) {
        uVar2 = FUN_008ba220();
        iVar1 = FUN_008ba172(uVar2);
        if (iVar1 == 1) {
          return 0;
        }
        FUN_0087cfb6();
        uVar2 = FUN_008a362d(0x103);
        uVar3 = FUN_008a362d(0x104);
        FUN_0087dcf1((undefined4 *)(param_1 + 0x40),L"%s\n\n%s",uVar3,uVar2);
        *(undefined4 *)(*(int *)(param_1 + 0x3c) + 8) =
             *(undefined4 *)(*(int *)(param_1 + 8) + 0x830);
        uVar2 = FUN_008a362d(0x160);
        *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0xc) = uVar2;
        *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x10) = *(undefined4 *)(param_1 + 0x40);
        *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x14) = 2;
        iVar1 = *(int *)(param_1 + 0x3c);
        uVar3 = 0;
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
        uVar2 = FUN_008a362d(0x194);
        FUN_009c9f7a(uVar2,uVar3);
        uVar3 = 0;
        uVar2 = FUN_008a362d(0x15d);
        FUN_009c9f7a(uVar2,uVar3);
        FUN_009ca065();
        *(undefined4 *)(param_1 + 0x38) = 3;
        return 0;
      }
      FUN_0087cfb6();
      uVar2 = FUN_008a362d(0x15e);
      uVar3 = FUN_008a362d(0x15f);
      FUN_0087dcf1((undefined4 *)(param_1 + 0x40),L"%s\n\n%s",uVar3,uVar2);
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 8) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x830)
      ;
      uVar2 = FUN_008a362d(0x160);
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0xc) = uVar2;
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x10) = *(undefined4 *)(param_1 + 0x40);
      uVar2 = 2;
      *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x14) = 2;
      iVar1 = *(int *)(param_1 + 0x3c);
      uVar4 = 0;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0;
      uVar3 = FUN_008a362d(0x194);
      FUN_009c9f7a(uVar3,uVar4);
      uVar4 = 0;
      uVar3 = FUN_008a362d(0x15d);
      FUN_009c9f7a(uVar3,uVar4);
      FUN_009ca065();
      goto LAB_008b0f50;
    }
  }
  FUN_008a57f7(*(undefined4 *)(param_1 + 0x3c),local_8,0,0,0);
LAB_008b0f50:
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  return 0;
}

