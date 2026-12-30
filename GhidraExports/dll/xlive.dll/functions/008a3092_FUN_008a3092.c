// FUN_008a3092 at 008a3092

undefined4 __thiscall FUN_008a3092(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = FUN_008a6f15(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (iVar1 == 0x24) {
    uVar3 = FUN_008a711a(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if ((iVar1 == 0xe) && (**(int **)(param_2 + 0x10) == 1)) {
    uVar3 = FUN_008a6f9c((*(int **)(param_2 + 0x10))[1],param_2 + 8);
  }
  else if (iVar1 == 0x7ec) {
    uVar3 = FUN_008a6ce0(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else {
    if (iVar1 == 0x800000b) {
      piVar2 = *(int **)(param_2 + 0x10);
      if (*piVar2 == param_1 + 0x2c) {
        *(undefined4 *)(param_2 + 8) = 1;
        uVar3 = FUN_008a715b(piVar2[1]);
        return uVar3;
      }
      if (*piVar2 == param_1 + 0x88) {
        *(undefined4 *)(param_2 + 8) = 1;
        uVar3 = FUN_008a6d5f(piVar2[1]);
        return uVar3;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

