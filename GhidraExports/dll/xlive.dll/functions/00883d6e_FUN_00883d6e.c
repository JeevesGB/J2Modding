// FUN_00883d6e at 00883d6e

undefined4 FUN_00883d6e(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(*param_1 + 0x20);
  uVar2 = *(uint *)(*param_1 + 0x1c);
  uVar3 = *(uint *)(*param_2 + 0x1c);
  uVar4 = *(uint *)(*param_2 + 0x20);
  if (uVar4 <= uVar1) {
    if ((uVar4 < uVar1) || (uVar3 < uVar2)) {
      return 0xffffffff;
    }
    if (uVar4 < uVar1) {
      return 0;
    }
    if ((uVar4 <= uVar1) && (uVar3 <= uVar2)) {
      return 0;
    }
  }
  return 1;
}

