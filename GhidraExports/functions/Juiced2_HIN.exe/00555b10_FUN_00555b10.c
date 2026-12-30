// FUN_00555b10 at 00555b10

undefined4 FUN_00555b10(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_10;
  int *local_c;
  int local_8;
  undefined4 local_4;
  
  FUN_00694c90(&local_10);
  if ((local_10 == 0) ||
     (iVar2 = FUN_0056f040(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10), iVar6 = local_10,
     iVar2 == 0)) {
    iVar6 = 0;
  }
  piVar5 = (int *)(param_1 + 400);
  local_c = piVar5;
  local_8 = iVar6;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
  }
  local_4 = 0;
  if (iVar6 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_10 != 0) {
    FUN_0056f130();
  }
  piVar5 = (int *)*piVar5;
  if (piVar5 != *(int **)(param_1 + 0x194)) {
    do {
      iVar2 = *piVar5;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
        iVar4 = __stricmp(param_2,(char *)(iVar2 + 0x110));
        if (iVar4 == 0) {
          local_4 = 1;
          FUN_0056ca20((int)local_c,piVar5,piVar5 + 1);
          FUN_005554d0();
          FUN_00558c20(param_1,1);
          FUN_00558d20();
          piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          uVar3 = InterlockedDecrement(piVar5 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar5 + 0xc))();
            }
            FUN_0056f130();
          }
          FUN_0056c700((int)&local_c);
          return 1;
        }
        piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_1 + 0x194));
  }
  FUN_004320d2();
  if (iVar6 != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 0;
}

