// FUN_009a9c03 at 009a9c03

undefined4 FUN_009a9c03(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar3 = (uint *)(param_1 + param_3 * 8);
  puVar4 = (uint *)(param_2 + param_3 * 8);
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    uVar1 = puVar3[-1];
    uVar2 = puVar4[-1];
    puVar3 = puVar3 + -2;
    puVar4 = puVar4 + -2;
    if ((*puVar3 != *puVar4) || (uVar1 != uVar2)) break;
    param_3 = param_3 + -1;
  }
  if ((uVar2 <= uVar1) && ((uVar1 != uVar2 || (*puVar4 < *puVar3)))) {
    return 1;
  }
  return 0xffffffff;
}

