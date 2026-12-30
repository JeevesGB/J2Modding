// FUN_0076b3c2 at 0076b3c2

int FUN_0076b3c2(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  bool bVar5;
  
  uVar1 = *(uint *)(param_2 + -4 + param_3 * 4);
  uVar2 = *(uint *)(param_1 + -4 + param_3 * 4);
  bVar5 = uVar1 < uVar2;
  if (uVar1 == uVar2) {
    param_3 = param_3 + -2;
    if (-1 < param_3) {
      puVar3 = (uint *)(param_2 + param_3 * 4);
      do {
        uVar1 = *(uint *)((param_1 - param_2) + (int)puVar3);
        bVar5 = *puVar3 < uVar1;
        if (*puVar3 != uVar1) goto LAB_0076b3fe;
        param_3 = param_3 + -1;
        puVar3 = puVar3 + -1;
      } while (-1 < param_3);
    }
    iVar4 = 0;
  }
  else {
LAB_0076b3fe:
    iVar4 = (-(uint)bVar5 & 2) - 1;
  }
  return iVar4;
}

