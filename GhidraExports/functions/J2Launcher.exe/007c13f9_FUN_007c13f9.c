// FUN_007c13f9 at 007c13f9

void FUN_007c13f9(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (*(int *)(param_1 + 0x34) == param_2) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x3c) + 4);
    iVar2 = *(int *)(param_1 + 0x58);
    uVar3 = (**(code **)(*(int *)(*(int *)(param_1 + 8) + 100) + 0x14))
                      (param_1,iVar2 + 0x174,iVar2 + 0x184,param_4,param_5,iVar2 + 0x238);
    *(uint *)(*(int *)(param_1 + 0x58) + 0x2b8) = uVar3;
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x58) + 0x238);
    puVar6 = puVar1;
    for (uVar4 = uVar3 >> 2; puVar6 = puVar6 + 1, uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    *(undefined1 *)puVar1 = 0x14;
    *(char *)((int)puVar1 + 1) = (char)(uVar3 >> 0x10);
    *(char *)((int)puVar1 + 3) = (char)uVar3;
    *(char *)((int)puVar1 + 2) = (char)(uVar3 >> 8);
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(uint *)(param_1 + 0x44) = uVar3 + 4;
    *(undefined4 *)(param_1 + 0x34) = param_3;
  }
  FUN_007c1376(param_1,0x16);
  return;
}

