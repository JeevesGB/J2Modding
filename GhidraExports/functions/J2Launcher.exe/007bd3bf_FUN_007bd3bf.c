// FUN_007bd3bf at 007bd3bf

void FUN_007bd3bf(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_0077282a(*(int *)(param_1 + 0x7c));
    FUN_0076374b(*(undefined4 *)(param_1 + 0x7c));
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  piVar1 = (int *)(param_1 + 0x88);
  if (*piVar1 != 0) {
    FUN_0077282a(*piVar1);
    FUN_0076374b(*piVar1);
    *piVar1 = 0;
  }
  iVar2 = *(int *)(param_1 + 0x84);
  if (iVar2 != 0) {
    FUN_008321ac(iVar2);
    *(int *)(param_1 + 0x84) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x90);
  if (iVar2 != 0) {
    FUN_008321ac(iVar2);
    *(int *)(param_1 + 0x90) = 0;
  }
  return;
}

