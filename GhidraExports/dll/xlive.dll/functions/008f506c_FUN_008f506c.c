// FUN_008f506c at 008f506c

void __thiscall FUN_008f506c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_008f0cd4(param_1);
  if ((param_2[10] & 0x800U) == 0) {
LAB_008f50a2:
    piVar1 = (int *)param_2[1];
    iVar2 = *param_2;
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
    *(int *)(param_1 + 0xb3c) = *(int *)(param_1 + 0xb3c) + 1;
    FUN_008f4b22(param_2,param_4);
    if ((param_2[10] & 0x4000000U) == 0) {
      FUN_008f2260(param_2);
      goto LAB_008f50de;
    }
    uVar3 = 0x8000000;
  }
  else {
    iVar2 = FUN_009063ad(param_2,param_3);
    if (iVar2 != 0) goto LAB_008f50a2;
    uVar3 = 0x10006000;
  }
  FUN_008f1bef(0xffffffff,uVar3);
LAB_008f50de:
  FUN_008f15a5();
  return;
}

