// FUN_0095eb05 at 0095eb05

uint __thiscall FUN_0095eb05(int *param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = param_1[2];
  iVar1 = uVar2 + param_3;
  uVar4 = iVar1 + 1;
  if ((((uVar2 < uVar4) && (param_3 < uVar4)) && (uVar4 < 0x7fffffff)) &&
     (uVar4 = FUN_00959d9d(uVar4), -1 < (int)uVar4)) {
    memcpy((void *)(*param_1 + uVar2 * 2),param_2,param_3 * 2);
    iVar3 = *param_1;
    param_1[2] = iVar1;
    *(undefined2 *)(iVar3 + iVar1 * 2) = 0;
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}

