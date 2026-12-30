// FUN_0088a5c2 at 0088a5c2

undefined4 FUN_0088a5c2(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(*param_1 + 0x14);
  uVar2 = *(uint *)(*param_1 + 0x10);
  uVar3 = *(uint *)(*param_2 + 0x10);
  uVar4 = *(uint *)(*param_2 + 0x14);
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

