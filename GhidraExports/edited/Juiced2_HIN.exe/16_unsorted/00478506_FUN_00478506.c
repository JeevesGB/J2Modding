// FUN_00478506 at 00478506

void FUN_00478506(int *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 in_stack_ffffffbc;
  undefined4 *puVar6;
  int iVar7;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 local_18 [8];
  undefined1 local_10 [4];
  int local_c;
  
  piVar1 = param_1;
  if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
    if ((int *)param_1[0x2bf] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x2bf] + 0x18))();
    }
    param_1 = (int *)0x0;
    FUN_0042a213();
  }
  else {
    FUN_0059f660(DAT_0078bad4,0x40000000,(float)param_1[0x2c7],(float)param_1[0x2c8],
                 (float)param_1[0x2c9],in_stack_ffffffbc,(float)param_1[0x2cb],(float)param_1[0x2cc]
                 ,(float)param_1[0x2cd]);
    FUN_0042a213();
    if (param_1 != (int *)0x0) {
      FUN_0056f0d0();
    }
    if ((int *)piVar1[0x2bf] != (int *)0x0) {
      iVar7 = *(int *)piVar1[0x2bf];
      FUN_0042b278(local_10);
      (**(code **)(iVar7 + 0x14))();
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
        param_1 = (int *)0x0;
      }
      FUN_0042a282((int)local_10);
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))();
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0xe,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x10,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x14,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x16,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x18,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x1e,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x20,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x22,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x24,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x3a,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 10,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x12,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x1a,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x1c,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x40,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x42,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x44,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x46,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x4c,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x4e,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x58,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x14))(&param_1,piVar1 + 0x5a,1);
      FUN_0042a213();
      if (param_1 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*(int *)piVar1[0x2bf] + 0x1c))();
    }
  }
  piVar5 = piVar1 + 0x6a;
  param_1 = (int *)&DAT_00000004;
  do {
    puVar2 = param_2;
    local_c = *piVar5;
    puVar6 = param_2;
    iVar7 = param_3;
    iVar3 = (**(code **)*param_2)();
    piVar4 = (int *)FUN_0042bd4e(iVar3,puVar6,iVar7);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
    piVar5 = piVar5 + 1;
    param_1 = (int *)((int)param_1 + -1);
  } while (param_1 != (int *)0x0);
  puVar6 = puVar2;
  iVar7 = param_3;
  iVar3 = (**(code **)*puVar2)();
  piVar5 = (int *)FUN_0042bd4e(iVar3,puVar6,iVar7);
  piVar1[0x245] = (int)piVar5;
  piVar1[0x1e6] = (int)piVar5;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
    local_c = 0;
    param_1 = piVar1 + 0x215;
    param_2 = piVar1 + 8;
    do {
      if ((param_2[1] != 0) && (local_c != 0)) {
        puVar6 = puVar2;
        iVar7 = param_3;
        iVar3 = (**(code **)*puVar2)();
        piVar5 = (int *)FUN_0042bd4e(iVar3,puVar6,iVar7);
        if (piVar5 != (int *)0x0) {
          if (*param_1 != 0) {
            (**(code **)(*piVar5 + 0x14))();
          }
          piVar5[0x2d] = piVar1[0x245];
          piVar5[0x39] = (int)piVar1;
          (**(code **)(*piVar5 + 4))();
          param_1[-0x2f] = (int)piVar5;
        }
      }
      local_c = local_c + 1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 2;
    } while (local_c < 0x2f);
    local_c = 0;
    local_1c = 0;
    FUN_005b7b60((void *)piVar1[5],"HLIGHT_L_DEAD",0);
    FUN_004181f5();
    if ((local_c != 0) && (piVar1[0x1f1] != 0)) {
      FUN_0042b278(local_18);
      FUN_0042df3d(piVar1[0x1f1]);
      FUN_0042a282((int)local_18);
    }
    FUN_005b7b60((void *)piVar1[5],"HLIGHT_R_DEAD",0);
    FUN_004181f5();
    if ((local_c != 0) && (piVar1[0x1f2] != 0)) {
      FUN_0042b278(local_18);
      FUN_0042df3d(piVar1[0x1f2]);
      FUN_0042a282((int)local_18);
    }
    FUN_005b7b60((void *)piVar1[5],"RLIGHT_L_DEAD",0);
    FUN_004181f5();
    if ((local_c != 0) && (piVar1[499] != 0)) {
      FUN_0042b278(local_18);
      FUN_0042df3d(piVar1[499]);
      FUN_0042a282((int)local_18);
    }
    FUN_005b7b60((void *)piVar1[5],"RLIGHT_R_DEAD",0);
    FUN_004181f5();
    if ((local_c != 0) && (piVar1[500] != 0)) {
      FUN_0042b278(local_18);
      FUN_0042df3d(piVar1[500]);
      FUN_0042a282((int)local_18);
    }
    FUN_0042a282((int)local_20);
    FUN_0042a282((int)local_10);
  }
  return;
}

