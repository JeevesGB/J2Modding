// FUN_0057ea10 at 0057ea10

void FUN_0057ea10(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x90) - *(int *)(param_1 + 0x8c) >> 2 != 0) {
    do {
      puVar5 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x8c) + uVar3 * 4) + 0x24);
      uVar1 = FUN_00589f00(param_2,(int)puVar5);
      if ((char)uVar1 != '\0') {
        puVar4 = param_3;
        for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x90) - *(int *)(param_1 + 0x8c) >> 2));
  }
  return;
}

