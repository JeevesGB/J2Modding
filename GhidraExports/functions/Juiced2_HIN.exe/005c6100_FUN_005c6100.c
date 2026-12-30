// FUN_005c6100 at 005c6100

void FUN_005c6100(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if ((*(uint *)(iVar1 + 8 + (uint)(*(uint *)(iVar1 + 0x10) < *(uint *)(iVar1 + 0x14)) * 4) &
      param_3) != 0) {
    FUN_0047ef19();
  }
  uVar2 = *(int *)(*(int *)(param_2 + 4) + 0x104) - *(int *)(*(int *)(param_2 + 4) + 0x100) >> 3;
  uVar3 = 0;
  if (uVar2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 4) + 0x100);
      if (uVar3 != 0) {
        iVar1 = iVar1 + uVar3 * 8;
      }
      FUN_005c6100(param_1,iVar1,param_3);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return;
}

