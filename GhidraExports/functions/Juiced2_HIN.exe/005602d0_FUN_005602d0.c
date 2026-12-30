// FUN_005602d0 at 005602d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005602d0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  undefined4 *unaff_ESI;
  undefined4 *puVar11;
  bool bVar12;
  char *pcVar13;
  
  iVar10 = param_1;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  piVar1 = unaff_ESI + 0xe;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0x1c] = 0;
  unaff_ESI[0x1d] = 0;
  unaff_ESI[0x20] = param_1;
  FUN_0056c960(piVar1);
  if (*piVar1 != 0) {
    FUN_0056e3b0(*piVar1);
  }
  unaff_ESI[0xf] = 6;
  piVar3 = FUN_00571db0();
  iVar4 = FUN_0056e300(0xf0,0x10,0,0,piVar3);
  *piVar1 = iVar4;
  FUN_0056dd90(piVar1);
  iVar10 = *(int *)(iVar10 + 0xcc);
  _DAT_007a0b30 = _DAT_007a0b30 + 1;
  bVar12 = DAT_007a0b2c == 0;
  unaff_ESI[0x21] = iVar10;
  *(undefined1 *)(unaff_ESI + 3) = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[0xb] = 0xffffffff;
  unaff_ESI[0xc] = 0xff00ff00;
  unaff_ESI[0xd] = 0;
  iVar4 = *(int *)(iVar10 + 0xfc);
  if (bVar12) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8));
    }
    FUN_0061a840(*(void **)(iVar10 + 0x100),&param_1,"BUT_SELECT",iVar4);
    iVar10 = param_1;
    pcVar8 = InterlockedDecrement_exref;
    if (param_1 != unaff_ESI[0x17]) {
      if (param_1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 8) + 4) + param_1 + 0xc));
      }
      iVar4 = unaff_ESI[0x17];
      unaff_ESI[0x17] = iVar10;
      if (iVar4 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
        uVar5 = InterlockedDecrement(piVar1 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (iVar10 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar10 + 8) + 4) + 8 + iVar10);
      uVar5 = InterlockedDecrement(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar10 = unaff_ESI[0x21];
    iVar4 = *(int *)(iVar10 + 0xfc);
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8));
    }
    pcVar13 = "BUT_BACK";
  }
  else {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8));
    }
    FUN_0061a840(*(void **)(iVar10 + 0x100),&param_1,"BUT_BACK",iVar4);
    iVar10 = param_1;
    pcVar8 = InterlockedDecrement_exref;
    if (param_1 != unaff_ESI[0x17]) {
      if (param_1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 8) + 4) + param_1 + 0xc));
      }
      iVar4 = unaff_ESI[0x17];
      unaff_ESI[0x17] = iVar10;
      if (iVar4 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
        uVar5 = InterlockedDecrement(piVar1 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (iVar10 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar10 + 8) + 4) + 8 + iVar10);
      uVar5 = InterlockedDecrement(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar10 = unaff_ESI[0x21];
    iVar4 = *(int *)(iVar10 + 0xfc);
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8));
    }
    pcVar13 = "BUT_SELECT";
  }
  FUN_0061a840(*(void **)(iVar10 + 0x100),&param_1,pcVar13,iVar4);
  iVar10 = param_1;
  if (param_1 != unaff_ESI[0x18]) {
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 8) + 4) + param_1 + 0xc));
    }
    iVar4 = unaff_ESI[0x18];
    unaff_ESI[0x18] = iVar10;
    if (iVar4 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
      uVar5 = (*pcVar8)(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar10 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar10 + 8) + 4) + 8 + iVar10);
    uVar5 = (*pcVar8)(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar10 = unaff_ESI[0x21];
  iVar4 = *(int *)(iVar10 + 0xfc);
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8));
  }
  FUN_0061a840(*(void **)(iVar10 + 0x100),&param_1,"BUT_SELECT2",iVar4);
  iVar10 = param_1;
  if (param_1 != unaff_ESI[0x19]) {
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 8) + 4) + param_1 + 0xc));
    }
    iVar4 = unaff_ESI[0x19];
    unaff_ESI[0x19] = iVar10;
    if (iVar4 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
      uVar5 = (*pcVar8)(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar10 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar10 + 8) + 4) + 8 + iVar10);
    uVar5 = (*pcVar8)(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar10 = unaff_ESI[0x21];
  iVar4 = *(int *)(iVar10 + 0xfc);
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8));
  }
  FUN_0061a840(*(void **)(iVar10 + 0x100),&param_1,"BUT_SELECT3",iVar4);
  iVar10 = param_1;
  if (param_1 != unaff_ESI[0x1a]) {
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 8) + 4) + param_1 + 0xc));
    }
    iVar4 = unaff_ESI[0x1a];
    unaff_ESI[0x1a] = iVar10;
    if (iVar4 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
      uVar5 = (*pcVar8)(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar10 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar10 + 8) + 4) + 8 + iVar10);
    uVar5 = (*pcVar8)(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar10 = unaff_ESI[0x21];
  iVar4 = *(int *)(iVar10 + 0xfc);
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8));
  }
  FUN_0061a840(*(void **)(iVar10 + 0x100),&param_1,"BUT_SELECT_LB",iVar4);
  iVar10 = param_1;
  if (param_1 != unaff_ESI[0x1b]) {
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 8) + 4) + param_1 + 0xc));
    }
    iVar4 = unaff_ESI[0x1b];
    unaff_ESI[0x1b] = iVar10;
    if (iVar4 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
      uVar5 = (*pcVar8)(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar10 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar10 + 8) + 4) + 8 + iVar10);
    uVar5 = (*pcVar8)(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar10 = unaff_ESI[0x21];
  iVar4 = *(int *)(iVar10 + 0xfc);
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8));
  }
  FUN_0061a840(*(void **)(iVar10 + 0x100),&param_1,"BUT_SELECT_RB",iVar4);
  iVar10 = param_1;
  if (param_1 != unaff_ESI[0x1c]) {
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 8) + 4) + param_1 + 0xc));
    }
    iVar4 = unaff_ESI[0x1c];
    unaff_ESI[0x1c] = iVar10;
    if (iVar4 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
      uVar5 = (*pcVar8)(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar10 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar10 + 8) + 4) + 8 + iVar10);
    uVar5 = (*pcVar8)(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar10 = unaff_ESI[0x21];
  unaff_ESI[0x23] = 0;
  iVar4 = *(int *)(iVar10 + 0xfc);
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8));
  }
  FUN_0061a840(*(void **)(iVar10 + 0x100),&param_1,"PROMPT_BUSY",iVar4);
  iVar10 = param_1;
  if (param_1 != unaff_ESI[0x1d]) {
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 8) + 4) + 0xc + param_1));
    }
    iVar4 = unaff_ESI[0x1d];
    unaff_ESI[0x1d] = iVar10;
    if (iVar4 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
      uVar5 = (*pcVar8)(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar10 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar10 + 8) + 4) + 8 + iVar10);
    uVar5 = (*pcVar8)(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  pbVar7 = (byte *)(unaff_ESI + 0x1e);
  iVar10 = 0;
  puVar11 = unaff_ESI + 0x11;
  param_1 = 6;
  uVar5 = DAT_007698c0;
  do {
    *pbVar7 = 0;
    uVar2 = DAT_007698c0;
    iVar4 = unaff_ESI[0xe] + iVar10;
    uVar9 = (uint)(*(uint *)(unaff_ESI[0xe] + 0x20 + iVar10) < *(uint *)(iVar4 + 0x24));
    if (*(uint *)(iVar4 + 0x20 + uVar9 * 4) < uVar5) {
      uVar9 = 1 - uVar9;
      *(uint *)(iVar4 + 0x20 + uVar9 * 4) = DAT_007698c0;
      uVar5 = uVar2;
    }
    puVar6 = (undefined4 *)(uVar9 * 0x10 + iVar4);
    puVar6[1] = *puVar6;
    *puVar11 = 0xffffffff;
    *pbVar7 = *pbVar7 & 0xfe;
    puVar11 = puVar11 + 1;
    iVar10 = iVar10 + 0x28;
    pbVar7 = pbVar7 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  iVar10 = FUN_005f3a20(*(int *)(unaff_ESI[0x21] + 0x108),"promptfont",unaff_ESI + 1,'\x01');
  if (iVar10 == 0) {
    unaff_ESI[1] = 0;
  }
  iVar10 = FUN_005f3a20(*(int *)(unaff_ESI[0x21] + 0x108),"promptfont",unaff_ESI + 2,'\x01');
  if (iVar10 == 0) {
    unaff_ESI[2] = 0;
  }
  unaff_ESI[0x22] = 0;
  *unaff_ESI = 0;
  return;
}

