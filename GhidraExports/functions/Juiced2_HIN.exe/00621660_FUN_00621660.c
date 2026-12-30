// FUN_00621660 at 00621660

void FUN_00621660(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  local_4 = 0;
  if (0 < param_1[1]) {
    do {
      local_8 = 0;
      if (0 < param_1[2]) {
        do {
          piVar1 = *(int **)(*param_1 + (param_1[1] * local_8 + local_4) * 4);
          if (piVar1 != (int *)0x0) {
            iVar4 = 0;
            iVar3 = piVar1[1] - *piVar1 >> 2;
            if (0 < iVar3) {
              do {
                iVar2 = *(int *)(*piVar1 + iVar4 * 4);
                if (iVar2 != 0) {
                  FUN_00688280(iVar2);
                  FUN_0056e3b0(iVar2);
                }
                iVar4 = iVar4 + 1;
              } while (iVar4 < iVar3);
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < param_1[2]);
      }
      local_4 = local_4 + 1;
    } while (local_4 < param_1[1]);
  }
  return;
}

