// FUN_0057ed60 at 0057ed60

void FUN_0057ed60(uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar3 = param_1;
  piVar1 = (int *)(param_1 + 0xa0);
  piVar2 = (int *)(param_1 + 0x9c);
  iVar7 = 0;
  param_1 = 0;
  if (*piVar1 - *piVar2 >> 7 != 0) {
    do {
      iVar4 = FUN_0057bb80((uint *)(*(int *)(uVar3 + 0x9c) + iVar7 + 0x68));
      if (iVar4 == 0) {
        param_1 = param_1 + 1;
        iVar7 = iVar7 + 0x80;
      }
      else {
        iVar4 = *(int *)(uVar3 + 0xa0);
        iVar5 = *(int *)(uVar3 + 0x9c);
        *(undefined4 *)(iVar5 + iVar7) = *(undefined4 *)(iVar4 + -0x80);
        puVar6 = (undefined4 *)(iVar5 + iVar7);
        puVar8 = (undefined4 *)(iVar4 + -0x7c);
        puVar9 = puVar6;
        for (iVar5 = 0x14; puVar9 = puVar9 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
        }
        *(undefined8 *)(puVar6 + 0x1a) = *(undefined8 *)(iVar4 + -0x18);
        *(undefined8 *)(puVar6 + 0x1c) = *(undefined8 *)(iVar4 + -0x10);
        *(undefined8 *)(puVar6 + 0x1e) = *(undefined8 *)(iVar4 + -8);
        if (*(uint *)(uVar3 + 0x9c) < *(uint *)(uVar3 + 0xa0)) {
          *(uint *)(uVar3 + 0xa0) = *(uint *)(uVar3 + 0xa0) - 0x80;
        }
      }
    } while (param_1 < (uint)(*(int *)(uVar3 + 0xa0) - *(int *)(uVar3 + 0x9c) >> 7));
  }
  return;
}

