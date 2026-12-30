// FUN_008aabd7 at 008aabd7

uint __thiscall FUN_008aabd7(int *param_1,void *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[2];
  iVar1 = param_3 + iVar2;
  uVar3 = FUN_0087cfcf(iVar1 + 1);
  if ((int)uVar3 < 0) {
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    memcpy((void *)(*param_1 + iVar2 * 2),param_2,param_3 * 2);
    iVar2 = *param_1;
    param_1[2] = iVar1;
    *(undefined2 *)(iVar2 + iVar1 * 2) = 0;
    uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return uVar3;
}

