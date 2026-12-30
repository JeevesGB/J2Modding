// FUN_00918244 at 00918244

undefined4 __thiscall FUN_00918244(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_2 + 0x10);
  if (*piVar1 == 1) {
    if (piVar1[1] == *(int *)(param_1 + 0x2c)) {
      *(undefined4 *)(param_2 + 8) = 1;
      iVar3 = -*(int *)(param_1 + 0x54);
    }
    else {
      if (piVar1[1] != *(int *)(param_1 + 0x30)) goto LAB_009182a0;
      *(undefined4 *)(param_2 + 8) = 1;
      iVar3 = *(int *)(param_1 + 0x54);
    }
    FUN_0091757c(iVar3,0x3f800000);
    iVar3 = FUN_0093acd6(*(undefined4 *)(param_1 + 4));
    if (iVar3 == 0) {
      FUN_00938644(*(undefined4 *)(param_1 + 4));
    }
  }
LAB_009182a0:
  if ((*piVar1 == 0xe) && (puVar2 = (undefined4 *)piVar1[3], piVar1[1] == *(int *)(param_1 + 0x34)))
  {
    *(undefined4 *)(param_2 + 8) = 1;
    *(undefined4 *)(param_1 + 0x14) = *puVar2;
    FUN_00916d4d(1);
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0091680f(*(undefined4 *)(param_1 + 0x14));
    }
    iVar3 = FUN_0093acd6(*(undefined4 *)(param_1 + 4));
    if (iVar3 == 0) {
      FUN_00938644(*(undefined4 *)(param_1 + 4));
    }
  }
  if ((*piVar1 == 0x11) && (piVar1[1] == *(int *)(param_1 + 8))) {
    *(undefined4 *)(param_2 + 8) = 1;
    FUN_00917db2();
    FUN_00916d4d(1);
  }
  return 0;
}

