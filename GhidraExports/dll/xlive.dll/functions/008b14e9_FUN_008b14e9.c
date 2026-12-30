// FUN_008b14e9 at 008b14e9

int __thiscall FUN_008b14e9(int param_1,int *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_8;
  
  *param_3 = 1;
  iVar2 = *param_2;
  local_8 = 0;
  if (iVar2 == 0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 100))();
    iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x68))(&local_8);
    if (iVar2 == 0) {
      return local_8;
    }
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x48),0);
    if (-1 < local_8) goto LAB_008b171a;
  }
  else {
    if (iVar2 == 4) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x18))(&local_8);
      if (iVar2 == 0) {
        return local_8;
      }
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),4);
LAB_008b171a:
      FUN_008b120d();
      return local_8;
    }
    if (iVar2 != 6) {
      return 0;
    }
    iVar2 = FUN_008a777f(&local_8);
    if (iVar2 == 0) {
      return local_8;
    }
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x48),0);
    FUN_00938c35(*(undefined4 *)(param_1 + 4),1);
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),6);
    if (-1 < local_8) {
      FUN_008ba813(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
      iVar2 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
      if (iVar2 != 0) {
        uVar3 = FUN_0094552b(L"CPrepaidCode");
        iVar4 = FUN_0093eb31(iVar2,uVar3);
        if (iVar4 != 0) {
          uVar3 = FUN_008c398c(iVar2);
          FUN_0089f00a(*(undefined4 *)(param_1 + 4),uVar3);
          FUN_0089f00a(iVar2,0);
          FUN_00945542(iVar2);
        }
      }
      FUN_005091af(0x8200000b,0);
      (**(code **)(**(int **)(param_1 + 0x14) + 8))();
      (**(code **)(**(int **)(param_1 + 0x14) + 0x14))(0);
      *(undefined4 *)(param_1 + 0x24) = 3;
      FUN_008a58a4(*(undefined4 *)(param_1 + 0x28),0x176);
      return local_8;
    }
    uVar3 = 0;
    if (local_8 == -0x7fe9545b) {
      uVar1 = FUN_008aeac8();
      iVar2 = FUN_009cf4e3(uVar1,uVar3);
      if (iVar2 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x28) + 8) =
             *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x830);
        uVar3 = FUN_008a362d(0x16e);
        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0xc) = uVar3;
        uVar3 = FUN_008a362d(0x10);
        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x10) = uVar3;
        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x14) = 2;
        iVar2 = *(int *)(param_1 + 0x28);
        uVar6 = 0;
        *(undefined4 *)(iVar2 + 0x28) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0;
        uVar3 = FUN_008a362d(0x194);
        FUN_009c9f7a(uVar3,uVar6);
        uVar6 = 0;
        uVar3 = FUN_008a362d(0x15d);
        FUN_009c9f7a(uVar3,uVar6);
        FUN_009ca065();
        *(undefined4 *)(param_1 + 0x24) = 4;
        return local_8;
      }
      iVar2 = FUN_008b770f(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 4),0,
                           param_1 + 0x20,0,0);
      return iVar2;
    }
    uVar6 = 0;
    if (local_8 == -0x7fe9ec05) {
      uVar5 = FUN_008a362d(0x17e);
      FUN_008a57f7(*(undefined4 *)(param_1 + 0x28),local_8,uVar5,uVar6,uVar3);
      *(undefined4 *)(param_1 + 0x24) = 5;
      return local_8;
    }
  }
  FUN_008a57f7(*(undefined4 *)(param_1 + 0x28),local_8,0,0,0);
  *(undefined4 *)(param_1 + 0x24) = 1;
  return local_8;
}

