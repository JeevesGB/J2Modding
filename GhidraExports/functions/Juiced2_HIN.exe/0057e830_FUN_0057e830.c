// FUN_0057e830 at 0057e830

void FUN_0057e830(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_4;
  
  iVar3 = param_1;
  uVar6 = 0;
  if (*(int *)(param_1 + 0x90) - *(int *)(param_1 + 0x8c) >> 2 != 0) {
    do {
      uVar4 = FUN_00589f00(*(int *)(*(int *)(param_1 + 0x8c) + uVar6 * 4) + 0x24,param_2);
      if ((char)uVar4 == '\0') {
        uVar6 = uVar6 + 1;
      }
      else {
        FUN_006a0560(param_1 + 0x80);
        *(undefined4 *)(*(int *)(param_1 + 0x8c) + uVar6 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x90) + -4);
        if (*(uint *)(param_1 + 0x8c) < *(uint *)(param_1 + 0x90)) {
          *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) - 4;
        }
      }
    } while (uVar6 < (uint)(*(int *)(param_1 + 0x90) - *(int *)(param_1 + 0x8c) >> 2));
  }
  local_4 = 0;
  if (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c) >> 7 != 0) {
    param_1 = 0;
    do {
      puVar1 = (undefined4 *)(param_1 + *(int *)(iVar3 + 0x9c));
      uVar6 = FUN_00589f00((int)(puVar1 + 1),param_2);
      if ((char)uVar6 == '\0') {
        local_4 = local_4 + 1;
        param_1 = param_1 + 0x80;
      }
      else {
        iVar2 = *(int *)(iVar3 + 0xa0);
        *puVar1 = *(undefined4 *)(iVar2 + -0x80);
        puVar7 = (undefined4 *)(iVar2 + -0x7c);
        puVar8 = puVar1;
        for (iVar5 = 0x14; puVar8 = puVar8 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
        }
        *(undefined8 *)(puVar1 + 0x1a) = *(undefined8 *)(iVar2 + -0x18);
        *(undefined8 *)(puVar1 + 0x1c) = *(undefined8 *)(iVar2 + -0x10);
        *(undefined8 *)(puVar1 + 0x1e) = *(undefined8 *)(iVar2 + -8);
        if (*(uint *)(iVar3 + 0x9c) < *(uint *)(iVar3 + 0xa0)) {
          *(uint *)(iVar3 + 0xa0) = *(uint *)(iVar3 + 0xa0) - 0x80;
        }
      }
    } while (local_4 < (uint)(*(int *)(iVar3 + 0xa0) - *(int *)(iVar3 + 0x9c) >> 7));
  }
  return;
}

