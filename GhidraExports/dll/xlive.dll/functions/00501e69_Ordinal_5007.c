// Ordinal_5007 at 00501e69

undefined4 Ordinal_5007(undefined4 *param_1)

{
  undefined4 uVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 *puVar4;
  HWND hWnd;
  
                    /* 0x101e69  5007   */
  if (param_1 == (undefined4 *)0x0) {
LAB_00501e79:
    uVar1 = 0x80070057;
  }
  else {
    if (DAT_00a6e2d0 == 0) {
      if (DAT_00a6e2d8 != 0) {
        hWnd = (HWND)param_1[0xb];
        goto LAB_00501e8b;
      }
    }
    else {
      hWnd = (HWND)param_1[7];
LAB_00501e8b:
      BVar2 = IsWindow(hWnd);
      if (BVar2 == 0) goto LAB_00501e79;
    }
    if (DAT_00a710c8 == 5) {
      if (DAT_00a6e2d0 == 0) {
        if (DAT_00a6e2d8 == 0) {
          return 0x8000ffff;
        }
        puVar4 = &DAT_00a6e258;
        for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *param_1;
          param_1 = param_1 + 1;
          puVar4 = puVar4 + 1;
        }
        FUN_009200af(DAT_00a6e258,DAT_00a6e25c);
      }
      else {
        puVar4 = &DAT_00a6e294;
        for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar4 = *param_1;
          param_1 = param_1 + 1;
          puVar4 = puVar4 + 1;
        }
        FUN_009200af(DAT_00a6e294,DAT_00a6e298);
        FUN_00556d23(&DAT_00a6e294);
      }
      uVar1 = 0;
      if (DAT_00a6e1f4 == 0) {
        FUN_00501cd4();
        uVar1 = FUN_00501ca4();
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

