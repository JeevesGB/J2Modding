// FUN_009088e8 at 009088e8

undefined4 FUN_009088e8(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  param_3 = param_3 + -1;
  if (-1 < param_3) {
    puVar3 = (uint *)(param_2 + param_3 * 4);
    do {
      uVar1 = *(uint *)((param_1 - param_2) + (int)puVar3);
      uVar2 = *puVar3;
      if (uVar1 >= uVar2 && uVar1 != uVar2) {
        return 1;
      }
      if (uVar1 < uVar2) {
        return 0xffffffff;
      }
      param_3 = param_3 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < param_3);
  }
  return 0;
}

