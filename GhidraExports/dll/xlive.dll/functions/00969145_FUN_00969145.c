// FUN_00969145 at 00969145

undefined4 __thiscall FUN_00969145(int *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = *param_1 + -1;
  if (-1 < iVar3) {
    do {
      iVar2 = (iVar3 - iVar4) / 2 + iVar4;
      uVar1 = **(uint **)(param_1[2] + iVar2 * 4);
      if (param_2 == uVar1) {
        if (param_3 != (int *)0x0) {
          *param_3 = iVar2;
        }
        return *(undefined4 *)(*(int *)(param_1[2] + iVar2 * 4) + 4);
      }
      if (param_2 < uVar1) {
        iVar3 = iVar2 + -1;
      }
      else {
        iVar4 = iVar2 + 1;
      }
    } while (iVar4 <= iVar3);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = -1;
  }
  return 0;
}

