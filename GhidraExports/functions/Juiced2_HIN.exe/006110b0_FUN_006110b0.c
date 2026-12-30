// FUN_006110b0 at 006110b0

void __fastcall FUN_006110b0(int param_1)

{
  int *piVar1;
  undefined1 local_8 [8];
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x10) + 8);
  (**(code **)(*piVar1 + 0x48))
            (piVar1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  FUN_005eb660((int *)(param_1 + 0x14));
  if (local_8 != (undefined1 *)0x0) {
    FUN_00610bc0(local_8);
  }
  return;
}

