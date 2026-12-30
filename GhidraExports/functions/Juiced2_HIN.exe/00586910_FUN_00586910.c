// FUN_00586910 at 00586910

void FUN_00586910(int *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  int local_c;
  int *piStack_8;
  int local_4;
  
  local_4 = (param_1[1] - *param_1) / 0x30;
  if (local_4 == 0) {
    param_1[1] = *param_1;
    return;
  }
  local_c = 0;
  do {
    iVar4 = *param_1 + local_c;
    piVar1 = *(int **)(iVar4 + 0x28);
    if (piVar1 != (int *)0x0) {
      uVar2 = InterlockedDecrement(piVar1 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      *(undefined4 *)(iVar4 + 0x28) = 0;
    }
    iVar4 = *(int *)(iVar4 + 0x18);
    if (iVar4 != 0) {
      bVar5 = DAT_007a0b9c != 0;
      if (bVar5) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar4 != 0) {
        bVar6 = DAT_007a0b9c != 0;
        if (bVar6) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar3 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar3,(int *)&piStack_8,iVar4);
        if (bVar6) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*piStack_8 + 0x30))(iVar4);
        piStack_8 = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar5) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    local_c = local_c + 0x30;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  param_1[1] = *param_1;
  return;
}

