// FUN_004f22d4 at 004f22d4

undefined4 FUN_004f22d4(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *DAT_007992b8) {
    piVar2 = DAT_007992b8 + 1;
    do {
      if (piVar2 == param_1) {
        FUN_004ff2f9();
        return 1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x1e;
    } while (iVar1 < *DAT_007992b8);
  }
  return 0;
}

