// FUN_00613390 at 00613390

void __fastcall FUN_00613390(int param_1)

{
  int *piVar1;
  int unaff_EDI;
  undefined1 local_8 [8];
  
  piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  (**(code **)(*piVar1 + 0x158))(piVar1,*(undefined4 *)(param_1 + 0x10),local_8);
  FUN_006140e0((int *)(param_1 + 0x18));
  if (unaff_EDI != 0) {
    FUN_00610bc0(unaff_EDI);
  }
  return;
}

