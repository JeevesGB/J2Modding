// FUN_0076b23d at 0076b23d

int FUN_0076b23d(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = param_1[1] - param_2[1];
  if (iVar2 == 0) {
    iVar2 = param_1[1] + -1;
    if (-1 < iVar2) {
      puVar3 = (uint *)(*param_2 + iVar2 * 4);
      do {
        uVar1 = *(uint *)((*param_1 - *param_2) + (int)puVar3);
        if (*puVar3 != uVar1) {
          return (-(uint)(*puVar3 < uVar1) & 2) - 1;
        }
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
      } while (-1 < iVar2);
    }
    iVar2 = 0;
  }
  return iVar2;
}

