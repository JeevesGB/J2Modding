// FUN_009b8782 at 009b8782

void __thiscall FUN_009b8782(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  FUN_009b8051(*(undefined4 *)(param_2 + 0x38),param_4);
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
  *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + *(int *)(param_2 + 0x38);
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + *(int *)(param_2 + 0x38);
  piVar1 = (int *)(param_2 + 4);
  *piVar1 = param_1 + 0x28;
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x2c);
  **(int **)(param_1 + 0x2c) = (int)piVar1;
  *(int **)(param_1 + 0x2c) = piVar1;
  if ((*(byte *)(param_2 + 0x30) & 0x20) != 0) {
    if (*(int **)(param_1 + 0x40) == (int *)(param_1 + 0x40)) {
      FUN_009b297e(*(undefined4 *)(param_1 + 0x84));
    }
    piVar1 = (int *)(param_2 + 0xc);
    *piVar1 = param_1 + 0x40;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x44);
    **(int **)(param_1 + 0x44) = (int)piVar1;
    *(int **)(param_1 + 0x44) = piVar1;
  }
  iVar3 = *(int *)(param_2 + 8);
  if ((iVar3 == param_1 + 0x28) || (iVar3 == 0)) {
    FUN_009b8524(param_1,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c));
  }
  else if (param_3 != 0) {
    uVar2 = __aullshr();
    do {
      iVar4 = iVar3;
      iVar3 = FUN_009ba588(uVar2);
      if (iVar3 == 0) {
        return;
      }
      iVar3 = *(int *)(iVar4 + 4);
    } while ((iVar3 != param_1 + 0x28) && (iVar3 != 0));
    FUN_009b854a(param_1,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18));
  }
  return;
}

