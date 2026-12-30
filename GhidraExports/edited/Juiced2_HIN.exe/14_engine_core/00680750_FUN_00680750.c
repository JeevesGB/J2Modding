// FUN_00680750 at 00680750

undefined4 * FUN_00680750(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int unaff_EBP;
  undefined4 local_108;
  undefined1 local_104 [4];
  char local_100 [4];
  undefined1 local_fc [248];
  undefined4 *puStack_4;
  
  piVar3 = FUN_00571db0();
  iVar4 = FUN_00401063(0x148,0x10,0,0,piVar3);
  if (iVar4 != 0) {
    iVar4 = param_3;
    if (param_3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_3 + 4) + 4) + 8 + param_3));
    }
    FUN_0067ffe0(param_2,iVar4);
  }
  FUN_0066ce10();
  piVar3 = (int *)((int)local_104 + 0x44);
  iVar4 = -(int)piVar3;
  do {
    iVar1 = *piVar3;
    (local_100 + iVar4)[(int)piVar3] = (char)iVar1;
    piVar3 = (int *)((int)piVar3 + 1);
  } while ((char)iVar1 != '\0');
  puVar2 = (undefined4 *)(local_104 + 3);
  do {
    puVar5 = puVar2;
    puVar2 = (undefined4 *)((int)puVar5 + 1);
  } while (*(char *)((int)puVar5 + 1) != '\0');
  *(undefined4 *)((int)puVar5 + 1) = 0x6d6e612e;
  *(undefined1 *)((int)puVar5 + 5) = 0;
  local_108 = 0;
  (**(code **)(**(int **)((int)local_104 + 0x144) + 4))(local_100,&local_108);
  if (unaff_EBP != 0) {
    *puStack_4 = local_104;
    InterlockedIncrement((LONG *)((int)local_104 + 4));
    uVar6 = InterlockedDecrement((LONG *)((int)local_104 + 4));
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*(int *)local_104 + 0xc))();
      }
      FUN_0056f130();
    }
    if (param_3 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
      uVar6 = InterlockedDecrement(piVar3 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    return puStack_4;
  }
  *puStack_4 = 0;
  uVar6 = InterlockedDecrement((LONG *)((int)local_104 + 4));
  if ((uVar6 & 0x3fff) == 0) {
    if (0x4000 < (uVar6 & 0x7ffc000)) {
      (**(code **)(*(int *)local_104 + 0xc))();
    }
    FUN_0056f130();
  }
  if (param_3 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
    uVar6 = InterlockedDecrement(piVar3 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return puStack_4;
}

