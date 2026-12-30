// FUN_008f5e35 at 008f5e35

undefined4 __thiscall FUN_008f5e35(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_008f0cd4(param_1);
  if ((*(undefined4 **)(param_1 + 0xa20))[1] == 0) {
    uVar2 = 0;
  }
  else {
    puVar3 = *(undefined4 **)(param_1 + 0xa20);
    puVar4 = param_2;
    for (iVar1 = 0xcb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    param_2[2] = *(undefined4 *)(*(int *)(param_1 + 0xa20) + 8);
    uVar2 = 1;
  }
  FUN_008f15a5();
  return uVar2;
}

