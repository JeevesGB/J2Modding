// FUN_006777f0 at 006777f0

void __fastcall FUN_006777f0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if ((*(int *)(param_1 + 0x18 + iVar3 * 0x1c) == 0) ||
     (uVar2 = iVar3 - 1U & 1, *(int *)(param_1 + 0x18 + uVar2 * 0x1c) != 0)) {
    iVar3 = *(int *)(param_1 + iVar3 * 0x1c + 0x2c);
  }
  else {
    iVar3 = *(int *)(param_1 + uVar2 * 0x1c + 0x2c);
  }
  piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  (**(code **)(*piVar1 + 400))
            (piVar1,0,*(undefined4 *)(*(int *)(iVar3 + 8) + 8),0,*(undefined4 *)(iVar3 + 0x4c));
  DAT_0079e748 = iVar3;
  return;
}

