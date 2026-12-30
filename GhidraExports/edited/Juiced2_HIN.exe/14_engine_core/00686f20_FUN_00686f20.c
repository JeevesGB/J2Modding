// FUN_00686f20 at 00686f20

int * FUN_00686f20(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *extraout_EAX;
  int *extraout_EAX_00;
  undefined4 *puVar5;
  int *extraout_EAX_01;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  uint local_28;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar9 = param_1;
  local_10 = DAT_007c8c3c;
  local_c = DAT_007c8c40;
  local_1c = 0;
  local_20 = 0;
  local_18 = 0;
  local_8 = DAT_007c8c44;
  FUN_006216f0(param_1 + 8,&local_20);
  uVar11 = 0;
  iVar10 = local_20;
  if (piVar9[0xa2a] - piVar9[0xa29] >> 2 != 0) {
    do {
      uVar8 = 0;
      uVar6 = local_1c - iVar10 >> 2;
      if (uVar6 != 0) {
        do {
          if (*(int *)(iVar10 + uVar8 * 4) == *(int *)(piVar9[0xa29] + uVar11 * 4))
          goto LAB_00686fbb;
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar6);
      }
      FUN_00683d00();
      iVar10 = local_20;
LAB_00686fbb:
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uint)(piVar9[0xa2a] - piVar9[0xa29] >> 2));
  }
  if (local_1c - iVar10 >> 2 != 0) {
    uVar11 = 0;
    do {
      puVar5 = *(undefined4 **)(iVar10 + uVar11 * 4);
      if (puVar5[9] == 0) {
        FUN_00683d60((void *)piVar9[0x31],puVar5);
        iVar10 = local_20;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uint)(local_1c - iVar10 >> 2));
  }
  piVar4 = (int *)FUN_00692840(&local_20);
  uVar11 = piVar9[0xa2a] - piVar9[0xa29] >> 2;
  local_28 = 0;
  if (uVar11 != 0) {
    do {
      piVar4 = piVar9 + 0xa29;
      iVar10 = *(int *)(piVar9[0xa29] + local_28 * 4);
      if (iVar10 != 0) {
        piVar9 = *(int **)(iVar10 + 0x24);
        if (piVar9 != (int *)0x0) {
          piVar4 = (int *)FUN_00682fd0();
          iVar1 = piVar4[0x1e];
          if ((iVar1 != 0) && (iVar1 != *(int *)(iVar10 + 0x10))) {
            *(int *)(iVar10 + 0x10) = iVar1;
            iVar1 = piVar4[0x1e];
            iVar7 = *(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x20);
            piVar4 = (int *)(iVar7 * 0x2aaaaaab);
            uVar6 = iVar7 / 0xc;
            if (uVar6 != 0) {
              DAT_0076b4a8 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
              uVar6 = (DAT_0076b4a8 >> 0x10 & 0x7fff) % uVar6;
              uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x20) + uVar6 * 0xc);
              uVar3 = *(undefined4 *)(*(int *)(iVar1 + 0x20) + 4 + uVar6 * 0xc);
              (**(code **)(*piVar9 + 0x78))(param_1[0x31]);
              (**(code **)(*piVar9 + 0x18))(uVar2,uVar3);
              (**(code **)(*piVar9 + 0x54))(0);
              (**(code **)(*piVar9 + 0x38))(4000);
              piVar4 = (int *)(**(code **)(*piVar9 + 0x10))();
            }
          }
        }
        piVar9 = *(int **)(iVar10 + 0x28);
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0x78))(param_1[0x31]);
          (**(code **)(*piVar9 + 0x54))(0);
          piVar4 = (int *)(**(code **)(*piVar9 + 0x5c))();
          if (piVar4 == (int *)0x0) {
            (**(code **)(*piVar9 + 0x38))(4000);
            piVar4 = (int *)(**(code **)(*piVar9 + 0x10))();
          }
        }
      }
      local_28 = local_28 + 1;
      piVar9 = param_1;
    } while (local_28 < uVar11);
  }
  iVar10 = local_20;
  if (local_20 != 0) {
    bVar12 = DAT_007a0b9c != 0;
    if (bVar12) {
      EnterCriticalSection(DAT_007abfa0);
      piVar4 = extraout_EAX;
    }
    if (iVar10 == 0) {
      if (bVar12) {
        LeaveCriticalSection(DAT_007abfa0);
        return extraout_EAX_00;
      }
    }
    else {
      bVar13 = DAT_007a0b9c != 0;
      if (bVar13) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)&param_1,iVar10);
      if (bVar13) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*param_1 + 0x30))(iVar10);
      piVar4 = (int *)FUN_00574ba0();
      if (bVar12) {
        LeaveCriticalSection(DAT_007abfa0);
        piVar4 = extraout_EAX_01;
      }
    }
  }
  return piVar4;
}

