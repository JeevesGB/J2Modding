// FUN_004fa193 at 004fa193

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004fa193(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined1 local_14 [12];
  uint local_8;
  
  puVar1 = param_1;
  if (param_1 == (undefined4 *)0x0) {
LAB_004fa243:
    param_1 = (undefined4 *)0x80070057;
  }
  else {
    iVar2 = (**(code **)*param_1)(param_1,&DAT_00402d18,&DAT_00a6e2d0);
    if (-1 < iVar2) {
      param_1 = (undefined4 *)FUN_004fa132(DAT_00a6e2d0);
      if ((int)param_1 < 0) goto LAB_004fa250;
      if ((_DAT_00a6e234 & 1) == 0) {
        _DAT_00a6e234 = _DAT_00a6e234 | 1;
        iVar2 = FUN_005440a4();
        DAT_00a6e230 = (uint)(iVar2 == 0x584e07d1);
      }
      if ((DAT_00a6e230 == 0) &&
         (param_1 = (undefined4 *)(**(code **)(*DAT_00a6e2d0 + 0x24))(DAT_00a6e2d0,local_14),
         -1 < (int)param_1)) {
        DAT_00a6e2d4 = local_8 & 0x10;
      }
      if (param_2 != (int *)0x0) {
        piVar6 = param_2;
        piVar7 = &DAT_00a6e294;
        for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
        BVar3 = IsWindow(DAT_00a6e2b0);
        if (BVar3 != 0) goto LAB_004fa24a;
      }
      goto LAB_004fa243;
    }
    iVar2 = (**(code **)*param_1)(param_1,&DAT_00402d08,&DAT_00a6e2d8);
    if (iVar2 < 0) {
      param_1 = (undefined4 *)(**(code **)*param_1)(param_1,&DAT_00402ce8,&DAT_00a6e2e0);
      if (-1 < (int)param_1) {
        uVar4 = FUN_0054cbf7(0);
        FUN_0054c1f0(0x56,1);
        FUN_0054cc52(uVar4);
        if (param_2 != (int *)0x0) {
          piVar6 = param_2;
          piVar7 = &DAT_00a6e258;
          for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar7 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar7 = piVar7 + 1;
          }
          BVar3 = IsWindow(DAT_00a6e284);
          if (BVar3 == 0) {
            param_1 = (undefined4 *)0x80070057;
            goto LAB_004fa250;
          }
          iVar2 = (**(code **)(*DAT_00a6e2e0 + 0x94))(DAT_00a6e2e0);
          if (((iVar2 == 0x9300) || (iVar2 == 0x9200)) || (iVar2 == 0x9100)) goto LAB_004fa348;
          (**(code **)(*DAT_00a6e2e0 + 0xa0))(DAT_00a6e2e0,&param_2);
          DAT_00a6e2d8 = (int *)FUN_0087267c(DAT_00a6e2e0,param_2);
          if (DAT_00a6e2d8 == (int *)0x0) {
            param_1 = (undefined4 *)0x80004005;
            goto LAB_004fa250;
          }
          goto LAB_004fa24a;
        }
      }
      goto LAB_004fa243;
    }
    uVar4 = FUN_0054cbf7(0);
    FUN_0054c1f0(0x56,1);
    FUN_0054cc52(uVar4);
    if (param_2 == (int *)0x0) goto LAB_004fa243;
    piVar6 = param_2;
    piVar7 = &DAT_00a6e258;
    for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    BVar3 = IsWindow(DAT_00a6e284);
    param_1 = (undefined4 *)iVar2;
    if (BVar3 == 0) {
      param_1 = (undefined4 *)0x80070057;
    }
    param_2 = (int *)0x0;
    iVar2 = (**(code **)*puVar1)(puVar1,&DAT_00402cf8,&param_2);
    if (-1 < iVar2) {
      iVar2 = (**(code **)(*param_2 + 400))(param_2);
      (**(code **)(*param_2 + 8))(param_2);
      if (((iVar2 == 0x9300) || (iVar2 == 0x9200)) || (iVar2 == 0x9100)) {
LAB_004fa348:
        param_1 = (undefined4 *)0x80004005;
      }
    }
  }
LAB_004fa24a:
  if (-1 < (int)param_1) {
    return (int)param_1;
  }
LAB_004fa250:
  if (DAT_00a6e2d0 != (int *)0x0) {
    (**(code **)(*DAT_00a6e2d0 + 8))(DAT_00a6e2d0);
    DAT_00a6e2d0 = (int *)0x0;
  }
  if (DAT_00a6e2d8 != (int *)0x0) {
    (**(code **)(*DAT_00a6e2d8 + 8))(DAT_00a6e2d8);
    DAT_00a6e2d8 = (int *)0x0;
  }
  if (DAT_00a6e2e0 != (int *)0x0) {
    (**(code **)(*DAT_00a6e2e0 + 8))(DAT_00a6e2e0);
    DAT_00a6e2e0 = (int *)0x0;
  }
  return (int)param_1;
}

