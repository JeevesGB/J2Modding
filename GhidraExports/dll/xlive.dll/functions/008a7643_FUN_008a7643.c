// FUN_008a7643 at 008a7643

void __thiscall FUN_008a7643(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int aiStack_94 [9];
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined2 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_40;
  undefined4 auStack_3c [8];
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  
  piStack_14 = (int *)0x8a7652;
  FUN_008a7275();
  if (param_1[0x27] == 0) {
    piStack_14 = (int *)0x28;
    param_1[0x26] = 0x28;
    iStack_18 = 0x8a766c;
    iVar3 = FUN_00543191();
    param_1[0x27] = iVar3;
    if (iVar3 == 0) {
      param_1[0x26] = 0;
      param_1[8] = -0x7ff8fff2;
      return;
    }
  }
  piStack_14 = (int *)0x0;
  iStack_18 = param_2;
  piVar8 = param_1 + 1;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  iStack_1c = 0x8a769c;
  FUN_008a7307();
  iStack_18 = param_1[0x27];
  iStack_1c = param_1[0x26];
  iVar3 = *param_1;
  uStack_40 = 7;
  puVar7 = (undefined4 *)((int)param_1 + 0x79);
  puVar9 = auStack_3c;
  piStack_14 = param_1 + 1;
  for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = *(undefined2 *)puVar7;
  puVar7 = (undefined4 *)((int)param_1 + 0x5e);
  puVar9 = &uStack_58;
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  uStack_5c = (uint)*(byte *)(param_1 + 0x28);
  *(undefined2 *)puVar9 = *(undefined2 *)puVar7;
  uVar1 = *(undefined4 *)(iVar3 + 0x840);
  uVar2 = *(undefined4 *)(iVar3 + 0x844);
  *(undefined1 *)((int)puVar9 + 2) = *(undefined1 *)((int)puVar7 + 2);
  iStack_70 = param_1[0x13];
  iStack_6c = param_1[0x14];
  iStack_68 = param_1[0x15];
  iStack_64 = param_1[0x16];
  uStack_60 = (undefined2)param_1[0x17];
  piVar8 = param_1 + 10;
  piVar10 = aiStack_94;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar10 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar10 = piVar10 + 1;
  }
  uVar4 = FUN_0097af03(uVar1,uVar2);
  uVar6 = uVar4;
  if (0 < (int)uVar4) {
    uVar6 = uVar4 & 0xffff | 0x80070000;
  }
  param_1[8] = uVar6;
  if (uVar4 == 0x3e5) {
    param_1[9] = 1;
  }
  return;
}

