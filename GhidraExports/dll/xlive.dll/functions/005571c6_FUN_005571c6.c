// FUN_005571c6 at 005571c6

undefined4 __thiscall FUN_005571c6(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    piVar1 = (int *)(param_2 + uVar3 * 4);
    uVar2 = 0;
    if ((*piVar1 != 0) && ((uVar3 != 3 || (*(int *)(param_1 + 0x60) == 0)))) {
      uVar2 = 1;
    }
    FUN_00557018(*(undefined4 *)(param_1 + 0x28 + uVar3 * 4),uVar2);
    FUN_00883e75(*(undefined4 *)(param_1 + 0x28 + uVar3 * 4),*piVar1);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return 0;
}

