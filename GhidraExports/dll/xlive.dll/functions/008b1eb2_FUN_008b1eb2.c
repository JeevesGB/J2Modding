// FUN_008b1eb2 at 008b1eb2

int __thiscall FUN_008b1eb2(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  *param_3 = 1;
  iVar3 = *param_2;
  local_8 = 0;
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*(int *)param_1[3] + 0x68))(&local_8);
    if (iVar3 != 0) {
      FUN_00942c3e(param_1[0x16],0);
      FUN_00938c35(param_1[1],1);
      FUN_0094a4af(param_1[1],0);
      if (local_8 < 0) {
        FUN_008a57f7(param_1[0x14],local_8,0,0,0);
        param_1[0x13] = 1;
      }
      else {
        piVar1 = param_1 + 10;
        uVar8 = (**(code **)(*(int *)param_1[3] + 0x3c))(piVar1);
        if ((uVar8 & 4) == 0) {
          FUN_00557018(param_1[0x19],1);
        }
        FUN_008b1d58();
        FUN_008b1c70();
        uVar4 = (**(code **)(*(int *)param_1[3] + 0x28))(piVar1);
        uVar9 = FUN_0055a920(piVar1);
        FUN_008b8d4c(uVar9,uVar4);
        FUN_0094a43a(param_1[1],8,100);
      }
    }
  }
  else if (iVar3 == 6) {
    iVar3 = FUN_008a777f(&local_8);
    if (iVar3 != 0) {
      FUN_0094a4af(param_1[1],6);
      FUN_00942c3e(param_1[0x16],0);
      FUN_00938c35(param_1[1],1);
      if (local_8 < 0) {
        if (local_8 != -0x7feacff4) {
          uVar4 = 0;
          if (local_8 != -0x7fe9545b) {
            uVar5 = 0;
            if (local_8 == -0x7fe9ec05) {
              uVar6 = FUN_008a362d(0x17e);
              FUN_008a57f7(param_1[0x14],local_8,uVar6,uVar5,uVar4);
              param_1[0x13] = 4;
              return local_8;
            }
            param_1[0x13] = 3;
            FUN_008a57f7(param_1[0x14],local_8,0,0,0);
            return local_8;
          }
          uVar2 = FUN_008aeac8();
          iVar3 = FUN_009cf4e3(uVar2,uVar4);
          if (iVar3 == 0) {
            *(undefined4 *)(param_1[0x14] + 8) = *(undefined4 *)(param_1[2] + 0x830);
            uVar4 = FUN_008a362d(0x16e);
            *(undefined4 *)(param_1[0x14] + 0xc) = uVar4;
            uVar4 = FUN_008a362d(0x10);
            *(undefined4 *)(param_1[0x14] + 0x10) = uVar4;
            *(undefined4 *)(param_1[0x14] + 0x14) = 2;
            iVar3 = param_1[0x14];
            uVar5 = 0;
            *(undefined4 *)(iVar3 + 0x28) = 0;
            *(undefined4 *)(iVar3 + 0x24) = 0;
            uVar4 = FUN_008a362d(0x194);
            FUN_009c9f7a(uVar4,uVar5);
            uVar5 = 0;
            uVar4 = FUN_008a362d(0x15d);
            FUN_009c9f7a(uVar4,uVar5);
            FUN_009ca065();
            param_1[0x13] = 5;
            return local_8;
          }
          iVar3 = FUN_008b770f(param_1[1],param_1[1],0,param_1 + 8,0,0);
          return iVar3;
        }
      }
      else {
        uVar9 = FUN_0055a920(param_1 + 10);
        FUN_008ba813(uVar9);
        (**(code **)(*(int *)param_1[7] + 8))();
        (**(code **)(*(int *)param_1[7] + 0x14))(0);
      }
      iVar3 = FUN_008c398c(param_1[1]);
      if (iVar3 != 0) {
        uVar4 = FUN_0094552b(L"CPrepaidCode");
        iVar7 = FUN_0093eb31(iVar3,uVar4);
        if (iVar7 != 0) {
          uVar4 = FUN_008c398c(iVar3);
          FUN_0089f00a(param_1[1],uVar4);
          FUN_0089f00a(iVar3,0);
          FUN_00945542(iVar3);
        }
      }
      FUN_00557018(param_1[0x19],0);
      FUN_008b17ca();
    }
  }
  else if (iVar3 == 8) {
    iVar3 = (**(code **)(*(int *)param_1[4] + 0x18))(&local_8);
    if ((iVar3 != 0) && (FUN_0094a4af(param_1[1],8), -1 < local_8)) {
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      uVar9 = FUN_0055a920(param_1 + 10);
      uVar4 = FUN_008b8bae(uVar9);
      uVar9 = FUN_0055a920(param_1 + 10);
      uVar5 = FUN_008b8b7a(uVar9);
      FUN_0087dcf1(&local_14,L"memory://%X,%X",uVar5,uVar4);
      FUN_00939cff(param_1[0x1d],local_14);
      FUN_0087cfb6();
    }
  }
  else if ((iVar3 == 0x20) && (iVar3 = FUN_005401ed(), iVar3 != 0x3e5)) {
    FUN_0094a4af(param_1[1],0x20);
    FUN_00938c35(param_1[1],1);
    FUN_00942c3e(param_1[0x16],0);
    (**(code **)(*param_1 + 0xc))(param_1[0x18],&param_3);
  }
  return local_8;
}

