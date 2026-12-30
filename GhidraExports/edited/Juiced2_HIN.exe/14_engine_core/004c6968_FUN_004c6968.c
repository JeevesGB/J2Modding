// FUN_004c6968 at 004c6968

void __fastcall FUN_004c6968(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_004010a1();
  piVar1 = FUN_0056f6d0();
  if (piVar1 != (int *)0x0) {
    if (DAT_007a09f4 == 0) {
      iVar2 = FUN_00516b31(-1);
      if (*(int *)(iVar2 + 0x960) == 0) {
        piVar1 = FUN_0056f6d0();
      }
      else {
        piVar1 = FUN_0056f6d0();
      }
    }
    else {
      piVar1 = FUN_0056f6d0();
    }
    FUN_0056f650(piVar1);
    piVar1 = FUN_0056f6d0();
    FUN_0056f650(piVar1);
    if (DAT_007a09f4 == 0) {
      piVar1 = (int *)FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
      if (*(int *)(*piVar1 + 0x20 + DAT_007988ec * 0x108) == 0) {
        piVar1 = FUN_0056f6d0();
      }
      else {
        piVar1 = FUN_0056f6d0();
      }
    }
    else {
      piVar1 = FUN_0056f6d0();
    }
    FUN_0056f650(piVar1);
    piVar1 = FUN_0056f6d0();
    FUN_0056f650(piVar1);
    if (*(int *)(DAT_007992a8 + 0x1370) != 0) {
      FUN_004c2223((int)*(char *)(*(int *)(DAT_007992a8 + 0x136c) * 0x264 + 0x4c + DAT_007992a8));
      piVar1 = FUN_0056f6d0();
      FUN_0056f650(piVar1);
    }
  }
  if (param_1 != (undefined4 *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*param_1);
  }
  return;
}

