// FUN_008a759b at 008a759b

void __thiscall FUN_008a759b(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int aiStack_88 [9];
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_38;
  undefined4 auStack_34 [6];
  undefined4 uStack_1c;
  int iStack_18;
  int *piStack_14;
  
  piStack_14 = (int *)0x8a75aa;
  FUN_008a7275();
  piStack_14 = (int *)0x1;
  iStack_18 = param_2;
  piVar7 = param_1 + 1;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  uStack_1c = 0x8a75c2;
  FUN_008a7307();
  uStack_38 = 7;
  puVar6 = (undefined4 *)((int)param_1 + 0x79);
  puVar8 = auStack_34;
  piStack_14 = param_1 + 1;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
  puVar6 = (undefined4 *)((int)param_1 + 0x5e);
  puVar8 = &uStack_50;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
  *(undefined1 *)((int)puVar8 + 2) = *(undefined1 *)((int)puVar6 + 2);
  uVar1 = *(undefined4 *)(*param_1 + 0x840);
  uVar2 = *(undefined4 *)(*param_1 + 0x844);
  iStack_64 = param_1[0x13];
  iStack_60 = param_1[0x14];
  iStack_5c = param_1[0x15];
  iStack_58 = param_1[0x16];
  uStack_54 = (uint)*(ushort *)(param_1 + 0x17);
  piVar7 = param_1 + 10;
  piVar9 = aiStack_88;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar9 = *piVar7;
    piVar7 = piVar7 + 1;
    piVar9 = piVar9 + 1;
  }
  uVar3 = FUN_0097bf8b(uVar1,uVar2,param_2 + 6);
  uVar5 = uVar3;
  if (0 < (int)uVar3) {
    uVar5 = uVar3 & 0xffff | 0x80070000;
  }
  param_1[8] = uVar5;
  if (uVar3 == 0x3e5) {
    param_1[9] = 1;
  }
  return;
}

