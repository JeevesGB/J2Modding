// FUN_005c6190 at 005c6190

void FUN_005c6190(undefined4 param_1,int param_2,char *param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(int *)(*(int *)(param_2 + 4) + 0x114) == param_4) {
    puVar1 = *(uint **)(*(int *)(param_2 + 4) + 0xfc);
    if (puVar1 == (uint *)0x0) {
      puVar1 = (uint *)&DAT_00715997;
    }
    puVar1 = FUN_006b94b0(puVar1,param_3);
    if (puVar1 != (uint *)0x0) {
      FUN_0047ef19();
    }
  }
  uVar3 = *(int *)(*(int *)(param_2 + 4) + 0x104) - *(int *)(*(int *)(param_2 + 4) + 0x100) >> 3;
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 4) + 0x100);
      if (uVar4 != 0) {
        iVar2 = iVar2 + uVar4 * 8;
      }
      FUN_005c6190(param_1,iVar2,param_3,param_4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  return;
}

