// FUN_008622eb at 008622eb

void __fastcall FUN_008622eb(int param_1)

{
  int *piVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  
  DVar2 = GetTickCount();
  *(DWORD *)(param_1 + 8) = DVar2;
  uVar3 = rand();
  uVar4 = *(int *)(param_1 + 0x10) * 2;
  *(uint *)(param_1 + 0xc) = uVar3 % *(uint *)(param_1 + 0x10) + *(int *)(param_1 + 8);
  uVar3 = (**(code **)(*DAT_00a63f48 + 0xa8))();
  if (uVar3 <= uVar4) {
    uVar4 = (**(code **)(*DAT_00a63f48 + 0xa8))();
  }
  *(uint *)(param_1 + 0x10) = uVar4;
  piVar1 = *(int **)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x1c);
  }
  return;
}

