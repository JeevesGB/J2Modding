// FUN_0061d7a0 at 0061d7a0

void FUN_0061d7a0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *local_10;
  undefined4 local_c;
  int local_8;
  int *local_4;
  
  puVar4 = param_1;
  local_8 = param_1[6];
  if (local_8 != 0) {
    DAT_007a0e8c = DAT_007a0e8c + 1;
    local_4 = (int *)0x0;
    FUN_00612330((uint *)&local_10,0x100,0x100,param_1[3],0,param_1[4],1,&local_8,0);
    piVar5 = (int *)param_1[7];
    if (piVar5 != (int *)0x0) {
      InterlockedIncrement(piVar5 + 1);
    }
    piVar5 = FUN_0061f3e0(&local_c,(int *)&local_10,param_1 + 0xc,piVar5);
    iVar2 = *piVar5;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
    }
    FUN_00692090();
    piVar5 = param_1 + 9;
    piVar1 = param_1 + 8;
    param_1 = (undefined4 *)0x0;
    if (*piVar5 - *piVar1 >> 2 != 0) {
      do {
        piVar5 = (int *)(*(int *)(puVar4[8] + (int)param_1 * 4) + 0x10);
        if (iVar2 != *piVar5) {
          if (iVar2 != 0) {
            InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
          }
          iVar3 = *piVar5;
          *piVar5 = iVar2;
          if (iVar3 != 0) {
            piVar5 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
            uVar6 = InterlockedDecrement(piVar5 + 1);
            if ((uVar6 & 0x3fff) == 0) {
              if (0x4000 < (uVar6 & 0x7ffc000)) {
                (**(code **)(*piVar5 + 0xc))();
              }
              FUN_0056f130();
            }
          }
        }
        param_1 = (undefined4 *)((int)param_1 + 1);
      } while (param_1 < (undefined4 *)((int)(puVar4[9] - puVar4[8]) >> 2));
    }
    puVar4[9] = puVar4[8];
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[5] = 1;
    if (iVar2 != 0) {
      piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
      uVar6 = InterlockedDecrement(piVar5 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (local_10 != (int *)0x0) {
      uVar6 = InterlockedDecrement(local_10 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*local_10 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (local_4 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0061d964. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*local_4 + 4))();
      return;
    }
  }
  return;
}

