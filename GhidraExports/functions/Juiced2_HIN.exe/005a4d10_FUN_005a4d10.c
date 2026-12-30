// FUN_005a4d10 at 005a4d10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005a4d10(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int local_8;
  int *local_4;
  
  local_8 = param_1[4];
  uVar3 = 0;
  if (local_8 != 0) {
    local_4 = (int *)0x0;
    FUN_0060d810(&local_8,(uint)param_1[5] / (uint)param_1[6],(int *)param_1[6]);
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))(local_8);
    }
    if (param_1[1] - *param_1 >> 3 != 0) {
      do {
        piVar4 = (int *)(*(int *)(*param_1 + uVar3 * 8) + 0x58);
        if (param_1 != (int *)*piVar4) {
          if (param_1 != (int *)0x0) {
            InterlockedIncrement((LONG *)(*(int *)(param_1[1] + 4) + 8 + (int)param_1));
          }
          iVar1 = *piVar4;
          *piVar4 = (int)param_1;
          if (iVar1 != 0) {
            piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
            uVar2 = InterlockedDecrement(piVar4 + 1);
            if ((uVar2 & 0x3fff) == 0) {
              if (0x4000 < (uVar2 & 0x7ffc000)) {
                (**(code **)(*piVar4 + 0xc))();
              }
              FUN_0056f130();
            }
          }
        }
        *(undefined4 *)(*(int *)(*param_1 + uVar3 * 8) + 0x4c) =
             *(undefined4 *)(*param_1 + 4 + uVar3 * 8);
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(param_1[1] - *param_1 >> 3));
    }
    _DAT_007a0cac = _DAT_007a0cac + 1;
    _DAT_007a0ca8 = _DAT_007a0ca8 + (param_1[1] - *param_1 >> 3);
    FUN_004320d2();
    param_1[1] = *param_1;
    if ((void *)param_1[4] != (void *)0x0) {
      _free((void *)param_1[4]);
      param_1[4] = 0;
    }
    if (param_1 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
      uVar3 = InterlockedDecrement(piVar4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

