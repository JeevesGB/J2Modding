// FUN_005fc6e0 at 005fc6e0

void FUN_005fc6e0(int param_1)

{
  LONG *pLVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28 [2];
  char acStack_20 [32];
  
  iVar3 = param_1;
  iVar8 = DAT_007d472c;
  if (DAT_007d472c != 0) {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    if (*pLVar1 != -1) goto LAB_005fc710;
    InterlockedDecrement(pLVar1);
  }
  iVar8 = 0;
LAB_005fc710:
  FUN_006206a0(*(undefined4 *)(iVar3 + 0x10));
  if (iVar8 != 0) {
    InterlockedDecrement((LONG *)(iVar8 + 4));
  }
  FUN_005eb7f0(*(int **)(iVar3 + 8));
  local_50 = (int *)(local_4c + 0x48);
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  local_28[0] = 0.0;
  local_28[1] = 0.0;
  uVar7 = 0x1c;
  do {
    iVar8 = *(int *)(iVar3 + 8);
    piVar4 = FUN_005d0680(&local_48);
    iVar2 = *piVar4;
    if (iVar2 != *(int *)(uVar7 + 0x18 + iVar8)) {
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      iVar2 = *(int *)(uVar7 + 0x18 + iVar8);
      *(int *)(uVar7 + 0x18 + iVar8) = *piVar4;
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
    if (local_48 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(local_48 + 4) + 4) + 4 + local_48);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
      local_48 = 0;
    }
    FUN_005b0500(*(void **)(uVar7 + 0x18 + *(int *)(iVar3 + 8)),0x3fc90fdb,1.5707964,2);
    iVar8 = *(int *)(uVar7 + 0x18 + *(int *)(iVar3 + 8));
    uVar5 = (uint)(*(uint *)(iVar8 + 0x1ec) < *(uint *)(iVar8 + 0x1f0));
    if (*(uint *)(iVar8 + 0x1ec + uVar5 * 4) < DAT_007698c0) {
      uVar5 = 1 - uVar5;
      *(uint *)(iVar8 + 0x1ec + uVar5 * 4) = DAT_007698c0;
    }
    piVar4 = (int *)(iVar8 + 0x1e4 + uVar5 * 4);
    if (piVar4 != &param_1) {
      *piVar4 = 0x3f8147ae;
    }
    FUN_00570730(uVar5,acStack_20,"ENVMAP%d");
    iVar8 = *(int *)(iVar3 + 8);
    piVar4 = (int *)(**(code **)(**(int **)(iVar3 + 0x14) + 0x5c))
                              (&iStack_44,uVar7 + 0x18 + iVar8,acStack_20);
    iVar2 = *piVar4;
    if (iVar2 != *(int *)(uVar7 + iVar8)) {
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      iVar2 = *(int *)(uVar7 + iVar8);
      *(int *)(uVar7 + iVar8) = *piVar4;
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
    if (iStack_44 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iStack_44 + 4) + 4) + 4 + iStack_44);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
      iStack_44 = 0;
    }
    *(undefined4 *)(*(int *)(uVar7 + *(int *)(iVar3 + 8)) + 0xbc) = 0x3dcccccd;
    *(undefined4 *)(*(int *)(uVar7 + *(int *)(iVar3 + 8)) + 0xc0) = 0x3dcccccd;
    *(undefined4 *)(*(int *)(uVar7 + *(int *)(iVar3 + 8)) + 0xc4) = 0x447a0000;
    *(undefined4 *)(*(int *)(uVar7 + *(int *)(iVar3 + 8)) + 0x3c) = 0x3f800000;
    *(undefined4 *)(*(int *)(uVar7 + *(int *)(iVar3 + 8)) + 0x54) = 0x3f800000;
    *(undefined4 *)(*(int *)(uVar7 + *(int *)(iVar3 + 8)) + 0x58) = 0x3f800000;
    *(undefined4 *)(*(int *)(uVar7 + *(int *)(iVar3 + 8)) + 0x28) = 0x38600;
    iStack_3c = *local_50;
    *(undefined4 *)(*(int *)(uVar7 + *(int *)(iVar3 + 8)) + 0x90) = 0x3f000000;
    if (iStack_3c != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iStack_3c + 4) + 4) + 8 + iStack_3c));
    }
    iVar8 = *(int *)(uVar7 + *(int *)(iVar3 + 8));
    iStack_34 = iVar8;
    if (iVar8 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
    }
    iVar2 = DAT_007d472c;
    fStack_30 = (float)*(int *)(iVar3 + 0x10);
    if (*(int *)(iVar3 + 0x10) < 0) {
      fStack_30 = fStack_30 + 4.2949673e+09;
    }
    iStack_38 = iVar8;
    fStack_2c = fStack_30;
    if (DAT_007d472c == 0) {
      param_1 = DAT_007d472c;
      iVar2 = param_1;
    }
    else {
      pLVar1 = (LONG *)(DAT_007d472c + 4);
      InterlockedIncrement(pLVar1);
      if (*pLVar1 == -1) {
        InterlockedDecrement(pLVar1);
        iVar2 = 0;
      }
    }
    param_1 = iVar2;
    piVar4 = FUN_00571db0();
    puVar6 = (undefined4 *)FUN_00401063(0x84,0x10,0,0,piVar4);
    if (puVar6 != (undefined4 *)0x0) {
      FUN_00604a90(puVar6,&param_1,local_28,&fStack_30,0,&iStack_38,&iStack_3c);
    }
    FUN_00576680();
    iVar8 = iStack_40;
    piVar4 = (int *)((uVar7 - 0x18) + *(int *)(iVar3 + 8));
    if (iStack_40 != *(int *)((uVar7 - 0x18) + *(int *)(iVar3 + 8))) {
      if (iStack_40 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iStack_40 + 4) + 4) + 8 + iStack_40));
      }
      iVar2 = *piVar4;
      *piVar4 = iVar8;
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
    if (iVar8 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
      iStack_40 = 0;
    }
    if (param_1 != 0) {
      InterlockedDecrement((LONG *)(param_1 + 4));
    }
    if (iStack_34 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iStack_34 + 4) + 4) + 4 + iStack_34);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (iStack_3c != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iStack_3c + 4) + 4) + 4 + iStack_3c);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    local_50 = local_50 + 1;
    uVar7 = uVar7 + 4;
  } while (uVar7 < 0x34);
  FUN_005b7010(DAT_00796800,1);
  FUN_005b7010(1.5707964,1);
  FUN_005b71c0(1.5707964,1);
  FUN_005b71c0(DAT_00796800,1);
  FUN_005b7010(3.1415927,1);
  if (local_4c != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(local_4c + 8) + 4) + 8 + local_4c);
    uVar7 = InterlockedDecrement(piVar4 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

