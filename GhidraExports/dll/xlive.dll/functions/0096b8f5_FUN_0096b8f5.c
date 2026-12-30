// FUN_0096b8f5 at 0096b8f5

uint FUN_0096b8f5(int *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_1[1] + param_3;
  if ((uVar1 < (uint)param_1[1]) || (uVar1 < param_3)) {
LAB_0096b965:
    param_3 = 0;
  }
  else {
    uVar3 = param_1[2];
    if (uVar3 < uVar1) {
      if (uVar3 == 0) {
        uVar3 = 0x200;
      }
      else if (uVar3 < 0x7fffffff) {
        uVar3 = uVar3 * 2;
      }
      else {
        uVar3 = 0xffffffff;
      }
      if (uVar3 < uVar1) {
        uVar3 = uVar1;
      }
      iVar2 = FUN_00936e58(*param_1,uVar3);
      if (iVar2 == 0) goto LAB_0096b965;
      *param_1 = iVar2;
      param_1[2] = uVar3;
    }
    memcpy((void *)(*param_1 + param_1[1]),param_2,param_3);
    param_1[1] = uVar1;
  }
  return param_3;
}

