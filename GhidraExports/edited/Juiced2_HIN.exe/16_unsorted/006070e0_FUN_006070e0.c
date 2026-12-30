// FUN_006070e0 at 006070e0

int FUN_006070e0(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  int local_8;
  
  if (*(int *)(unaff_ESI + 0x259c) == 0) {
    return 0;
  }
  local_8 = 0;
  iVar2 = 200;
  iVar3 = unaff_ESI;
  do {
    FUN_00607520();
    if (*(int *)(iVar3 + 0x24) != 0) {
      local_8 = 1;
    }
    iVar3 = iVar3 + 0x30;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (local_8 == 0) {
    iVar2 = *(int *)(unaff_ESI + 0x25f4);
    iVar3 = DAT_007a0de8 + DAT_007a0de4;
    if ((iVar3 != 0) && (DAT_007a0dec != 0)) {
      FUN_004320d2();
    }
    uVar1 = DAT_007d4968;
    if (iVar2 == 0) {
      if (*(int *)(unaff_ESI + 0x25a0) != 0) {
        *(undefined4 *)(unaff_ESI + 0x25a0) = 0;
        DAT_007a0dbc = uVar1;
      }
      *(undefined4 *)(unaff_ESI + 0x259c) = 0;
      if (iVar3 != 0) {
        if (DAT_007a0dec != 0) {
          FUN_004320d2();
        }
        DAT_007a0de4 = 0;
        DAT_007a0de8 = 0;
        *(undefined4 *)(unaff_ESI + 0x25f0) = 0;
        return 0;
      }
    }
    else {
      local_8 = 1;
      if (*(int *)(unaff_ESI + 0x25a0) != 1) {
        *(undefined4 *)(unaff_ESI + 0x25a0) = 1;
        DAT_007d4968 = DAT_007a0dbc;
        DAT_007a0dbc = 0;
      }
      *(undefined4 *)(unaff_ESI + 0x25f8) = *(undefined4 *)(unaff_ESI + 0x25f4);
      *(undefined4 *)(unaff_ESI + 0x25f4) = 0;
    }
  }
  else if (*(int *)(unaff_ESI + 0x25a0) != 0) {
    DAT_007a0dbc = DAT_007d4968;
    *(undefined4 *)(unaff_ESI + 0x25a0) = 0;
    *(undefined4 *)(unaff_ESI + 0x25f0) = 0;
    return local_8;
  }
  *(undefined4 *)(unaff_ESI + 0x25f0) = 0;
  return local_8;
}

