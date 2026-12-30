// FUN_0089e9c8 at 0089e9c8

void __fastcall FUN_0089e9c8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x20);
  if (*piVar1 != 0) {
    FUN_005431b5(*piVar1);
  }
  iVar2 = FUN_005006b4(piVar1);
  if (-1 < iVar2) {
    FUN_00883e75(*(undefined4 *)(param_1 + 0x1c),*piVar1);
  }
  return;
}

