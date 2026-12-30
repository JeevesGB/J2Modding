// FUN_00765dea at 00765dea

undefined4 FUN_00765dea(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((param_1 != (int *)0x0) && (-1 < param_2)) && (param_2 < *param_1)) {
    uVar2 = *(undefined4 *)(param_1[1] + param_2 * 4);
    iVar3 = *param_1 + -1;
    if (param_2 != iVar3) {
      for (; param_2 < iVar3; param_2 = param_2 + 1) {
        puVar1 = (undefined4 *)(param_1[1] + param_2 * 4);
        *puVar1 = puVar1[1];
      }
    }
    *param_1 = *param_1 + -1;
    return uVar2;
  }
  return 0;
}

