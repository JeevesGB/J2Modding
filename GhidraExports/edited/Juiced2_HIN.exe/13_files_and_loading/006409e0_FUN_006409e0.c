// FUN_006409e0 at 006409e0

void __fastcall FUN_006409e0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int local_4;
  
  piVar2 = (int *)(param_1 + 0x18);
  local_4 = param_1;
  (**(code **)(**(int **)(param_1 + 0xc) + 8))(&local_4,piVar2,*(undefined4 *)(param_1 + 0x14));
  FUN_005ccf90((int *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(*(int *)(*piVar2 + 4) + (int)piVar2);
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

