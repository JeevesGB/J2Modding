// FUN_00883f90 at 00883f90

void __fastcall FUN_00883f90(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0043f720;
  if (param_1[3] != 0) {
    Ordinal_5251(param_1[3]);
  }
  if (param_1[0x39c] != 0) {
    iVar2 = 0;
    if (0 < (int)param_1[0x39d]) {
      do {
        piVar1 = (int *)(param_1[0x39c] + iVar2 * 4);
        if (*piVar1 != 0) {
          FUN_00945542(*piVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)param_1[0x39d]);
    }
    FUN_005431b5(param_1[0x39c]);
  }
  FUN_00883ea8(*(undefined1 *)(DAT_00a7900c + 0x6b8),0);
  FUN_008819c7();
  return;
}

