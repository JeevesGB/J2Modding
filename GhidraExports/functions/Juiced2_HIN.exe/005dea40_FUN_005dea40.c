// FUN_005dea40 at 005dea40

void __fastcall FUN_005dea40(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 8) + 0x20);
  if (piVar1 != (int *)0x0) {
    FUN_0061f740(piVar1);
    return;
  }
  uVar2 = *(uint *)(param_1 + 0xc);
  if (uVar2 < 0x10) {
    if ((&DAT_0079d7f0)[uVar2] == 0) {
      return;
    }
    (&DAT_0079d7f0)[uVar2] = 0;
  }
  piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  (**(code **)(*piVar1 + 0x104))(piVar1,uVar2,0);
  return;
}

