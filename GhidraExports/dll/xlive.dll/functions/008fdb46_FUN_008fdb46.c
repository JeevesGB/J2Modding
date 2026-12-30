// FUN_008fdb46 at 008fdb46

void __thiscall FUN_008fdb46(int param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  FUN_008f0cd4(*(undefined4 *)(param_1 + 4));
  uVar2 = *(ushort *)(param_2 + -4);
  iVar6 = param_2 + -8 + (uint)*(ushort *)(param_2 + -2) * -0x20;
  *(undefined1 *)(param_2 + -7) = 0;
  iVar7 = param_2 + -8;
  if (*(char *)(iVar6 + 1) == '\0') {
    iVar7 = *(int *)(iVar6 + 8);
    piVar4 = *(int **)(iVar6 + 0xc);
    *piVar4 = iVar7;
    *(int **)(iVar7 + 4) = piVar4;
    *(short *)(iVar6 + 4) = *(short *)(iVar6 + 4) + uVar2;
    iVar7 = iVar6;
  }
  iVar6 = (uint)*(ushort *)(iVar7 + 4) * 0x20 + iVar7;
  if (*(char *)(iVar6 + 1) == '\0') {
    iVar5 = *(int *)(iVar6 + 8);
    piVar4 = *(int **)(iVar6 + 0xc);
    *piVar4 = iVar5;
    *(int **)(iVar5 + 4) = piVar4;
    *(short *)(iVar7 + 4) = *(short *)(iVar7 + 4) + *(short *)(iVar6 + 4);
  }
  uVar3 = *(ushort *)(iVar7 + 4);
  if (uVar3 != uVar2) {
    *(ushort *)((uint)uVar3 * 0x20 + 6 + iVar7) = uVar3;
  }
  if (*(ushort *)(iVar7 + 4) < 6) {
    iVar6 = *(ushort *)(iVar7 + 4) - 1;
  }
  else {
    iVar6 = 5;
  }
  piVar1 = (int *)(param_1 + 0x14 + iVar6 * 8);
  iVar6 = *piVar1;
  piVar4 = (int *)(iVar7 + 8);
  *(int **)(iVar7 + 0xc) = piVar1;
  *piVar4 = iVar6;
  *(int **)(iVar6 + 4) = piVar4;
  *piVar1 = (int)piVar4;
  FUN_008f15a5();
  return;
}

