// FUN_00610df0 at 00610df0

void __fastcall FUN_00610df0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_8 [2];
  
  iVar2 = *(int *)(param_1 + 0x20);
  local_8[0] = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 0x10) + 8);
  (**(code **)(*piVar1 + 0x74))
            (piVar1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),iVar2,
             *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
             *(undefined4 *)(param_1 + 0x2c),local_8,0);
  FUN_005eb660((int *)(param_1 + 0x14));
  if (iVar2 != 0) {
    FUN_00610bc0(iVar2);
  }
  return;
}

