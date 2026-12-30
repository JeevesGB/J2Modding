// FUN_00900e0b at 00900e0b

void FUN_00900e0b(int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (param_1 != 0) {
    iVar5 = *(int *)(param_1 + 0x58);
    uVar2 = *(undefined4 *)(param_1 + 4);
    if (iVar5 != 0) {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x5c) + 0x94);
      do {
        pbVar3 = (byte *)*puVar4;
        if (pbVar3 != (byte *)0x0) {
          pbVar1 = pbVar3 + 0x130;
          *(int *)pbVar1 = *(int *)pbVar1 + -1;
          if ((*(int *)pbVar1 == 0) && ((*pbVar3 & 0x10) == 0)) {
            FUN_008f8c65(uVar2,pbVar3,3);
          }
        }
        iVar5 = iVar5 + -1;
        puVar4 = puVar4 + 0x2b;
      } while (iVar5 != 0);
    }
    FUN_00900944(uVar2,*(undefined4 *)(param_1 + 0x4c));
    FUN_00900944(uVar2,*(undefined4 *)(param_1 + 0x50));
    FUN_00900944(uVar2,*(undefined4 *)(param_1 + 0x54));
    FUN_008fe5bc(param_1 + 0x30,0xffffffff);
    FUN_008caa29(param_1);
  }
  return;
}

