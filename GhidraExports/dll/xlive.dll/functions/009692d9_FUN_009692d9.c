// FUN_009692d9 at 009692d9

undefined4 __thiscall FUN_009692d9(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 == param_1[1]) {
    iVar1 = param_1[1] + 0x32;
    iVar2 = FUN_00936e58(param_1[2],iVar1 * 4);
    if (iVar2 == 0) {
      return 0x8007000e;
    }
    memset((void *)(iVar2 + param_1[1] * 4),0,200);
    param_1[2] = iVar2;
    param_1[1] = iVar1;
  }
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return 0;
}

