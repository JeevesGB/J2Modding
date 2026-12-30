// FUN_008fc486 at 008fc486

undefined4 __thiscall
FUN_008fc486(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_008feaff();
  if ((iVar2 == 0) || (param_3 == *(int *)(param_1 + 0xb4))) {
    return 0x2726;
  }
  FUN_008f0cd4(param_1);
  piVar1 = *(int **)(param_1 + 0x444);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1,param_4);
  }
  if (iVar2 == 0) {
LAB_008fc52f:
    uVar4 = 0x2726;
LAB_008fc534:
    FUN_008f15a5();
  }
  else {
    puVar3 = (ushort *)FUN_008f6bc9(param_3,param_4,iVar2,&param_4);
    if (puVar3 == (ushort *)0x0) {
      puVar3 = (ushort *)FUN_008fb774(param_2,param_3,*(undefined4 *)(iVar2 + 0xd4));
      if (puVar3 == (ushort *)0x0) {
        uVar4 = 0x2776;
        goto LAB_008fc534;
      }
    }
    else if ((param_2 != param_4) && (param_4 != 2)) goto LAB_008fc52f;
    *puVar3 = *puVar3 | 0x10;
    *param_5 = *(undefined4 *)(puVar3 + 2);
    FUN_008f15a5();
    uVar4 = 0;
  }
  return uVar4;
}

