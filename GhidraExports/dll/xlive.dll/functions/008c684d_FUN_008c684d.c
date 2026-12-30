// FUN_008c684d at 008c684d

undefined4 __fastcall FUN_008c684d(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  piVar1 = (int *)(param_1 + 8);
  while ((*piVar1 == 0 || (*(int *)(*piVar1 + 0x14) != 2))) {
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
    if (3 < uVar2) {
      return *(undefined4 *)(param_1 + 0x18);
    }
  }
  return *(undefined4 *)(param_1 + 8 + uVar2 * 4);
}

