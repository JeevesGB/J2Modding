// FUN_008ae642 at 008ae642

undefined4 __thiscall FUN_008ae642(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_24 [16];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  *param_3 = 1;
  iVar3 = *param_2;
  local_8 = 0;
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*(int *)param_1[4] + 0x68))(&local_8);
    if (iVar3 == 0) goto LAB_008aea1d;
    FUN_0094a4af(param_1[1],0);
    if (-1 < local_8) {
      param_1[10] = 1;
      if (*(int *)(param_1[2] + 0x848) == 0x11) {
        piVar4 = (int *)(**(code **)(*(int *)param_1[4] + 4))(local_24,param_1 + 0x1d);
        param_1[0x1d] = *piVar4;
        param_1[0x1e] = piVar4[1];
        param_1[0x1f] = piVar4[2];
        param_1[0x20] = piVar4[3];
      }
      FUN_008ad300();
      FUN_008ae391();
      param_1[0xb] = 0;
      FUN_008add8e(param_1[0x1d],param_1[0x1e],param_1[0x1f],param_1[0x20]);
      local_8 = FUN_0094a43a(param_1[1],0x18,100);
      if (param_1[0x25] == 0) {
        piVar4 = param_1 + 0x1d;
        uVar8 = (**(code **)(*(int *)param_1[4] + 0x2c))(piVar4);
        iVar3 = FUN_008a1db0(uVar8);
        if (iVar3 == 0) {
          uVar8 = (**(code **)(*(int *)param_1[4] + 0x2c))(piVar4);
          iVar3 = FUN_008a1d8e(uVar8);
          if ((iVar3 == 0) && (iVar3 = FUN_008acea2(), iVar3 != 0)) {
            FUN_008adce6();
          }
        }
        else {
          uVar8 = FUN_009cf79f();
          FUN_00883e75(param_1[0x3e],uVar8);
          FUN_00942c3e(param_1[0x3e],1);
        }
        iVar3 = FUN_008acea2();
        if (iVar3 == 0) {
          FUN_008a3881(param_1 + 0x40);
        }
        else {
          iVar3 = (**(code **)(*(int *)param_1[4] + 0x4c))(piVar4);
          if (iVar3 != 0) {
            FUN_009c9395(iVar3);
            FUN_0094a43a(param_1[1],8,100);
          }
        }
        param_1[0x25] = 1;
      }
      goto LAB_008aea1d;
    }
  }
  else {
    if (iVar3 == 4) {
      iVar3 = (**(code **)(*(int *)param_1[5] + 0x18))(&local_8);
      if (iVar3 != 0) {
        FUN_0094a4af(param_1[1],4);
        param_1[9] = 1;
        FUN_008ad300();
        if (local_8 < 0) {
          param_1[0x1a] = 1;
        }
      }
      goto LAB_008aea1d;
    }
    if (iVar3 == 6) {
      iVar3 = FUN_008a777f(&local_8);
      if (iVar3 != 0) {
        FUN_0094a4af(param_1[1],6);
        FUN_008ad2ce();
        if (local_8 < 0) {
          if (local_8 != -0x7feacff4) {
            if (local_8 == -0x7fe9545b) {
              uVar7 = 0;
              uVar6 = 0;
              uVar8 = FUN_008a362d(0x15b);
              FUN_008a57f7(param_1[0x15],local_8,uVar8,uVar6,uVar7);
              param_1[0x14] = 6;
            }
            else {
              if (local_8 == -0x7ff8ff90) {
                uVar8 = FUN_008a362d(0x5a);
              }
              else {
                uVar8 = 0;
              }
              param_1[0x14] = 2;
              FUN_008a57f7(param_1[0x15],local_8,uVar8,0,0);
            }
            goto LAB_008aea1d;
          }
          uVar8 = *(undefined4 *)(param_1[2] + 0x870);
        }
        else {
          uVar5 = FUN_0055a920(param_1 + 0x1d);
          FUN_008ba813(uVar5);
          FUN_005091af(0x8200000b,0);
          param_1[0x19] = 1;
          param_3 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x10))(param_1 + 0x1d);
          uVar8 = (**(code **)(*(int *)param_1[4] + 0x28))(param_1 + 0x1d);
          FUN_008a5ad7(*(undefined4 *)(param_1[8] + 8));
          (**(code **)(*(int *)param_1[5] + 8))();
          (**(code **)(*(int *)param_1[5] + 0x14))(0);
          if (param_3 == (undefined4 *)0x10) {
            FUN_008b5c09(param_1[1],*(undefined4 *)(*(undefined1 **)(param_1[6] + 0x2c) + 1),
                         **(undefined1 **)(param_1[6] + 0x2c));
            goto LAB_008aea1d;
          }
        }
        FUN_008ad3ee(uVar8);
      }
      goto LAB_008aea1d;
    }
    if (iVar3 == 8) {
      iVar3 = FUN_009c92d5(&local_8);
      if ((iVar3 != 0) && (FUN_0094a4af(param_1[1],8), -1 < local_8)) {
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        FUN_0087dcf1(&local_14,L"memory://%X,%X",*(undefined4 *)(param_1[7] + 0xd64),
                     *(undefined4 *)(param_1[7] + 0xd60));
        FUN_00939cff(param_1[0x40],local_14);
        FUN_0087cfb6();
      }
      goto LAB_008aea1d;
    }
    if (iVar3 != 0x18) {
      if ((iVar3 == 0x20) && (iVar3 = FUN_005401ed(), iVar3 != 0x3e5)) {
        FUN_0094a4af(param_1[1],0x20);
        FUN_00938c35(param_1[1],1);
        FUN_00942c3e(param_1[0x2a],0);
        (**(code **)(*param_1 + 0xc))(param_1[0x11],&param_3);
      }
      goto LAB_008aea1d;
    }
    iVar3 = FUN_008aaffe(&local_8);
    if (iVar3 == 0) goto LAB_008aea1d;
    FUN_0094a4af(param_1[1],0x18);
    if (-1 < local_8) {
      param_1[0xb] = 1;
      FUN_008ad300();
      goto LAB_008aea1d;
    }
  }
  FUN_008a57f7(param_1[0x15],local_8,0,0,0);
  param_1[0x14] = 1;
LAB_008aea1d:
  if ((((param_1[0x12] == 0) && (param_1[9] != 0)) && (param_1[10] != 0)) && (param_1[0xb] != 0)) {
    iVar3 = FUN_008b8b18(param_1[0x1d],param_1[0x1e],param_1[0x1f],param_1[0x20]);
    if (iVar3 == 0) {
      uVar1 = FUN_0053c1c4(*(undefined4 *)(param_1[2] + 0x840),*(undefined4 *)(param_1[2] + 0x844));
      param_3 = (undefined4 *)CONCAT13(uVar1,param_3._0_3_);
      bVar2 = (**(code **)(*(int *)param_1[4] + 0x30))(param_1 + 0x1d);
      if (param_3._3_1_ < bVar2) {
        uVar8 = 4;
      }
      else {
        uVar8 = 1;
      }
    }
    else {
      uVar8 = 3;
    }
    FUN_008ad8f1(uVar8);
  }
  return 0;
}

