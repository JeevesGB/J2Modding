// FUN_0094568f at 0094568f

undefined4 __thiscall FUN_0094568f(int param_1,undefined4 param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  uVar2 = FUN_0093f431(param_2);
  puVar3 = (uint *)FUN_00936e15(0x14);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3[1] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[2] = *param_3;
  }
  if (puVar3 != (uint *)0x0) {
    iVar4 = FUN_0093f4b8(param_2);
    if (iVar4 != 0) {
      *puVar3 = uVar2;
      puVar1 = (uint *)(param_1 + (uVar2 % 0x1b) * 4);
      puVar3[3] = *puVar1;
      if (*puVar1 != 0) {
        *(uint **)(*puVar1 + 0x10) = puVar3;
      }
      *puVar1 = (uint)puVar3;
      return 1;
    }
    FUN_0093f5db(1);
  }
  return 0;
}

