// FUN_00610ca0 at 00610ca0

void __fastcall FUN_00610ca0(int param_1)

{
  int *piVar1;
  int unaff_EDI;
  undefined1 local_8 [8];
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
  (**(code **)(*piVar1 + 0x48))(piVar1,*(undefined4 *)(param_1 + 0x18),local_8);
  FUN_005eb660((int *)(param_1 + 0x10));
  if (unaff_EDI != 0) {
    FUN_00610bc0(unaff_EDI);
  }
  return;
}

