// FUN_00587c30 at 00587c30

void FUN_00587c30(int *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  int *piStack_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  piVar1 = param_1;
  if (param_2 == 0) {
    FUN_00586910(param_1);
    return;
  }
  if ((uint)param_1[2] < param_2) {
    piVar3 = FUN_00571db0();
    iVar4 = FUN_0056e300(param_2 * 0x30,0x10,0,0,piVar3);
    local_4 = (param_1[1] - *param_1) / 0x30;
    if (*param_1 != 0) {
      local_8 = iVar4;
      uVar6 = local_4;
      if (param_2 <= local_4) {
        uVar6 = param_2;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (iVar4 != 0) {
          FUN_00587520();
        }
        iVar4 = iVar4 + 0x30;
      }
      iVar4 = param_1[1] - *param_1 >> 0x1f;
      local_c = 0;
      if ((param_1[1] - *param_1) / 0x30 + iVar4 != iVar4) {
        param_1 = (int *)0x0;
        do {
          iVar4 = *piVar1;
          piVar3 = *(int **)((int)param_1 + iVar4 + 0x28);
          if (piVar3 != (int *)0x0) {
            uVar6 = InterlockedDecrement(piVar3 + 1);
            if ((uVar6 & 0x3fff) == 0) {
              if (0x4000 < (uVar6 & 0x7ffc000)) {
                (**(code **)(*piVar3 + 0xc))();
              }
              FUN_0056f130();
            }
            *(undefined4 *)((int)param_1 + iVar4 + 0x28) = 0;
          }
          iVar4 = *(int *)((int)param_1 + iVar4 + 0x18);
          if (iVar4 != 0) {
            bVar7 = DAT_007a0b9c != 0;
            if (bVar7) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar4 != 0) {
              bVar8 = DAT_007a0b9c != 0;
              if (bVar8) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar5 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar5,(int *)&piStack_10,iVar4);
              if (bVar8) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*piStack_10 + 0x30))(iVar4);
              piStack_10 = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar7) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          param_1 = param_1 + 0xc;
          local_c = local_c + 1;
        } while (local_c < (uint)((piVar1[1] - *piVar1) / 0x30));
      }
      iVar4 = local_8;
      FUN_0056e3b0(*piVar1);
    }
    *piVar1 = iVar4;
    piVar1[1] = local_4 * 0x30 + iVar4;
    piVar1[2] = param_2;
  }
  else {
    if (param_2 < (uint)((param_1[1] - *param_1) / 0x30)) {
      param_1 = (int *)(param_2 * 0x30);
      uVar6 = param_2;
      do {
        iVar4 = *piVar1;
        piVar3 = *(int **)((int)param_1 + iVar4 + 0x28);
        if (piVar3 != (int *)0x0) {
          uVar2 = InterlockedDecrement(piVar3 + 1);
          if ((uVar2 & 0x3fff) == 0) {
            if (0x4000 < (uVar2 & 0x7ffc000)) {
              (**(code **)(*piVar3 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)((int)param_1 + iVar4 + 0x28) = 0;
        }
        iVar4 = *(int *)((int)param_1 + iVar4 + 0x18);
        if (iVar4 != 0) {
          FUN_0056e3b0(iVar4);
        }
        param_1 = param_1 + 0xc;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((piVar1[1] - *piVar1) / 0x30));
    }
    if (param_2 < (uint)((piVar1[1] - *piVar1) / 0x30)) {
      piVar1[1] = param_2 * 0x30 + *piVar1;
      return;
    }
  }
  return;
}

