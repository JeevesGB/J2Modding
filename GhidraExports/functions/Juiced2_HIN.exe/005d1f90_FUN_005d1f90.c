// FUN_005d1f90 at 005d1f90

void FUN_005d1f90(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  int *piVar7;
  float local_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  piVar4 = (int *)FUN_005fe280(param_2,DAT_00781008,DAT_00781008,9,0x3f800000,(int *)0x0);
  iVar1 = *piVar4;
  if (iVar1 != *(int *)(param_1 + 0x4c)) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar1 = *(int *)(param_1 + 0x4c);
    *(int *)(param_1 + 0x4c) = *piVar4;
    if (iVar1 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (local_18 != 0.0) {
    piVar4 = (int *)(*(int *)(*(int *)((int)local_18 + 4) + 4) + 4 + (int)local_18);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar4 = FUN_005d0680((int *)&local_18);
  iVar1 = *piVar4;
  piVar7 = (int *)(param_1 + 0x9340);
  if (iVar1 != *piVar7) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar1 = *piVar7;
    *piVar7 = *piVar4;
    if (iVar1 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (local_18 != 0.0) {
    piVar4 = (int *)(*(int *)(*(int *)((int)local_18 + 4) + 4) + 4 + (int)local_18);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  fStack_14 = (float)DAT_00781008;
  uStack_c = 0;
  iStack_8 = 0;
  if (DAT_00781008 < 0) {
    fStack_14 = fStack_14 + 4.2949673e+09;
  }
  fStack_10 = fStack_14;
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x9338) + 0x5c))
                            (&local_18,piVar7,"SHADOW PROJECT");
  iVar1 = *piVar4;
  if (iVar1 != *(int *)(param_1 + 0x9344)) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar1 = *(int *)(param_1 + 0x9344);
    *(int *)(param_1 + 0x9344) = *piVar4;
    if (iVar1 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (unaff_EBP != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(unaff_EBP + 4) + 4) + 4 + unaff_EBP);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar3 = iStack_8;
  iVar1 = *(int *)(iStack_8 + 0x9344);
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  piVar4 = FUN_00571db0();
  puVar6 = (undefined4 *)FUN_00401063(0x84,0x10,0,0,piVar4);
  if (puVar6 != (undefined4 *)0x0) {
    FUN_00604a90(puVar6,piStack_4,&local_18,(float *)&stack0xffffffe0,0,(int *)&stack0xffffffdc,
                 (int *)(iVar3 + 0x4c));
  }
  FUN_00576680();
  if (piStack_4 != *(int **)(iVar3 + 0x9348)) {
    if (piStack_4 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(piStack_4[1] + 4) + 8 + (int)piStack_4));
    }
    iVar2 = *(int *)(iVar3 + 0x9348);
    *(int **)(iVar3 + 0x9348) = piStack_4;
    if (iVar2 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (piStack_4 != (int *)0x0) {
    piVar4 = (int *)(*(int *)(piStack_4[1] + 4) + 4 + (int)piStack_4);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iVar1 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar1 = iStack_8;
  FUN_005ede80(*(int *)(iStack_8 + 0x9348));
  iVar1 = *(int *)(iVar1 + 0x9348);
  *(undefined1 *)(iVar1 + 0x13) = 0;
  *(undefined1 *)(iVar1 + 0x12) = 0;
  *(undefined1 *)(iVar1 + 0x11) = 0;
  *(undefined1 *)(iVar1 + 0x10) = 0;
  return;
}

