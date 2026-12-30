// FUN_0091ad43 at 0091ad43

void __fastcall FUN_0091ad43(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_c;
  int *local_8;
  
  if (*param_1 != 0) {
    FUN_00967615(*param_1);
    FUN_00967503(*param_1);
    *param_1 = 0;
  }
  if ((char)param_1[10] != '\0') {
    (**(code **)(*DAT_00ab5d54 + 0x10))(DAT_00ab5d54,param_1[9]);
    param_1[9] = 0;
    *(undefined1 *)(param_1 + 10) = 0;
  }
  local_8 = (int *)0x0;
  if ((short)param_1[0x11] != 0) {
    do {
      iVar4 = (int)local_8 * 4;
      if (*(int *)(param_1[0x10] + iVar4) != 0) {
        iVar3 = *(int *)(*(int *)(param_1[0x10] + iVar4) + 4);
        while (iVar3 != 0) {
          iVar1 = *(int *)(iVar3 + 0x14);
          FUN_00919cbc(iVar3);
          iVar3 = iVar1;
        }
        if (**(int **)(param_1[0x10] + iVar4) != 0) {
          piVar2 = (int *)**(int **)(param_1[0x10] + iVar4);
          (**(code **)(*piVar2 + 4))(piVar2);
          **(undefined4 **)(param_1[0x10] + iVar4) = 0;
        }
        FUN_00936e40(*(undefined4 *)(param_1[0x10] + iVar4));
        *(undefined4 *)(iVar4 + param_1[0x10]) = 0;
      }
      local_8 = (int *)((int)local_8 + 1);
    } while ((int)local_8 < (int)(uint)*(ushort *)(param_1 + 0x11));
  }
  FUN_00936e27(param_1[0x10]);
  FUN_00936e40(param_1[0x10]);
  *(undefined2 *)(param_1 + 0x11) = 0;
  local_8 = param_1 + 0x13;
  param_1[0x10] = 0;
  local_c = 0x20;
  do {
    iVar4 = *local_8;
    while (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0x48);
      FUN_00919ce8(iVar4);
      iVar4 = iVar3;
    }
    local_8 = local_8 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  if (param_1[7] != 0) {
    InterlockedDecrement((LONG *)(param_1[7] + 0xc));
    param_1[7] = 0;
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 8))();
    param_1[0xf] = 0;
  }
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[3] = 0;
  return;
}

