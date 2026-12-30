// FUN_00610f70 at 00610f70

void __fastcall FUN_00610f70(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_8 [8];
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x10) + 8);
  iVar2 = *(int *)(param_1 + 0x20);
  (**(code **)(*piVar1 + 100))
            (piVar1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),iVar2,
             *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),local_8,0);
  FUN_005eb660((int *)(param_1 + 0x14));
  if (iVar2 != 0) {
    FUN_00610bc0(iVar2);
  }
  return;
}

