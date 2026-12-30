// FUN_00581e30 at 00581e30

void FUN_00581e30(void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_64 [25];
  
  if (*(int *)((int)param_1 + 0x470) == 4) {
    puVar1 = FUN_00584db0(param_1,local_64);
    if ((puVar1[0xf] == 0) && (puVar1[0x11] == 0)) {
      *(undefined4 *)((int)param_1 + 0x46c) = 4;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x980) = 0;
      puVar1 = FUN_00584db0(param_1,local_64);
      puVar3 = (undefined4 *)((int)param_1 + 0x4e4);
      for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar3 = puVar3 + 1;
      }
      *(undefined4 *)((int)param_1 + 0x47c) = 1;
    }
    FUN_00584a90();
    if (**(int **)((int)param_1 + 8) != 0) {
      Ordinal_56(*(int **)((int)param_1 + 8) + 1);
      **(undefined4 **)((int)param_1 + 8) = 0;
    }
  }
  return;
}

