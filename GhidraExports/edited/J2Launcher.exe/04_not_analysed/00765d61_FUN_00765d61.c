// FUN_00765d61 at 00765d61

int FUN_00765d61(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[3] <= *param_1 + 1) {
    iVar3 = FUN_00763627(param_1[1],param_1[3] << 3,s___crypto_stack_stack_c_00c7f510,0x96);
    if (iVar3 == 0) {
      return 0;
    }
    param_1[3] = param_1[3] << 1;
    param_1[1] = iVar3;
  }
  iVar3 = *param_1;
  if ((param_3 < iVar3) && (-1 < param_3)) {
    iVar2 = param_1[1];
    iVar1 = iVar2 + 4;
    if (param_3 <= iVar3) {
      puVar4 = (undefined4 *)(iVar1 + iVar3 * 4);
      iVar3 = (iVar3 - param_3) + 1;
      do {
        *puVar4 = *(undefined4 *)((iVar2 - iVar1) + (int)puVar4);
        puVar4 = puVar4 + -1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *(undefined4 *)(param_1[1] + param_3 * 4) = param_2;
  }
  else {
    *(undefined4 *)(param_1[1] + iVar3 * 4) = param_2;
  }
  *param_1 = *param_1 + 1;
  param_1[2] = 0;
  return *param_1;
}

