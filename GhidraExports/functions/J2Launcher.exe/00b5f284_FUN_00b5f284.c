// FUN_00b5f284 at 00b5f284

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b5f284(int *param_1)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 *puStack00000021;
  
  iVar6 = _DAT_0000d479;
  pcVar1 = _DAT_00002e16;
  iVar3 = _DAT_0000d479;
  puStack00000021 = (undefined1 *)param_1;
  if (&stack0x00000000 == (undefined1 *)0x87) {
    puVar8 = (undefined1 *)((int)param_1 + -5);
    *(undefined4 *)((int)param_1 + -5) = 0xb5f2ee;
    iVar3 = (*pcVar1)();
    pcVar1 = _DAT_00002d48;
    if (iVar3 == 0) {
      param_1 = (int *)(puVar8 + -4);
      *(undefined4 *)(puVar8 + -4) = 0xb5f304;
      iVar4 = (*pcVar1)();
      iVar3 = _DAT_0000d3e8;
      if (iVar4 != 0x78) goto LAB_00b5f354;
      _DAT_0000d429 = 2;
      piVar13 = param_1;
      goto LAB_00b5f313;
    }
    _DAT_0000d440 = 1;
    param_1 = (int *)puVar8;
  }
  else {
LAB_00b5f354:
    piVar13 = param_1;
    if ((iVar3 == 2) || (iVar3 == 0)) {
LAB_00b5f313:
      iVar3 = *(int *)(iVar6 + 0x88);
      if (iVar3 == 0) {
        iVar3 = *(int *)(*piVar13 + 4);
      }
      piVar13[-1] = 0xb5f33e;
      iVar4 = FUN_00b606c4();
      param_1 = piVar13;
      if (iVar4 != -1) {
        iVar15 = 0;
        if (iVar4 != iVar3) {
          param_1 = (int *)((int)piVar13 + -1);
          *(undefined4 *)((int)piVar13 + 0x27) = 0;
          *(undefined4 *)((int)piVar13 + 0x1f) = 0;
          *(undefined4 *)((int)piVar13 + -5) = 0xb5f46e;
          iVar6 = FUN_00b60724();
          iVar6 = iVar6 + -2;
          if (iVar6 == 0) goto LAB_00b5f4ac;
          piVar13 = (int *)((int)piVar13 + -2);
          iVar15 = iVar6;
        }
        *(int *)((int)piVar13 + 0x21) = iVar6 + -2;
        pcVar1 = _DAT_00002c71;
        puVar14 = (undefined1 *)((int)piVar13 + -3);
        *(undefined4 *)((int)piVar13 + -3) = 0xb5f49b;
        (*pcVar1)();
        param_1 = (int *)puVar14;
        if (iVar15 != 0) {
          *(undefined4 *)(puVar14 + -4) = 0xb5f4aa;
          FUN_00b533f4();
        }
      }
      goto LAB_00b5f4ac;
    }
    if (iVar3 != 1) goto LAB_00b5f4ac;
  }
  iVar6 = *(int *)(iVar6 + 0x88);
  if (iVar6 == 0) {
    iVar6 = *(int *)(*param_1 + 4);
  }
  *(undefined4 *)((int)param_1 + 0x29) = 0;
  *(undefined4 *)((int)param_1 + 0x21) = 0;
  pcVar1 = _DAT_00002c9c;
  puVar9 = (undefined1 *)((int)param_1 + -3);
  *(undefined4 *)((int)param_1 + -3) = 0xb5f3a0;
  uVar2 = (*pcVar1)();
  puVar10 = puVar9 + -1;
  param_1 = (int *)(puVar9 + -1);
  if (0 < (short)(((ushort)iVar6 & 3) - (uVar2 & 3))) goto LAB_00b5f4ac;
  if (iVar6 * 2 + 0xfU < 0x401) {
    *(undefined4 *)(puVar9 + -5) = 0xb5f3c1;
    iVar3 = FUN_00b60e64();
    iVar3 = -(iVar3 + -1);
    puVar5 = (undefined4 *)(puVar9 + iVar3 + 0x2f);
    param_1 = (int *)(puVar9 + iVar3 + -1);
    if (puVar5 == (undefined4 *)0x0) goto LAB_00b5f4ac;
    *puVar5 = 0xcccc;
    puVar10 = puVar9 + iVar3 + -1;
LAB_00b5f3f0:
    puVar7 = puVar5 + 4;
  }
  else {
    *(undefined4 *)(puVar9 + -5) = 0xb5f3e2;
    iVar3 = FUN_00b53324();
    puVar5 = (undefined4 *)(iVar3 + -2);
    puVar7 = (undefined4 *)0x0;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0xdddd;
      puVar10 = puVar9 + -1;
      goto LAB_00b5f3f0;
    }
  }
  param_1 = (int *)puVar10;
  if (puVar7 != (undefined4 *)0x0) {
    *(undefined4 *)(puVar10 + -4) = 0xb5f40b;
    FUN_00b52fb4();
    *(int *)(puVar10 + 0x2a) = iVar6;
    *(undefined4 **)(puVar10 + 0x22) = puVar7;
    pcVar1 = _DAT_00002c13;
    puVar11 = puVar10 + -2;
    *(undefined4 *)(puVar10 + -2) = 0xb5f429;
    iVar6 = (*pcVar1)();
    pcVar1 = _DAT_00002cc1;
    if (iVar6 != 0) {
      puVar12 = (undefined4 *)(puVar11 + -4);
      puVar11 = puVar11 + -4;
      *puVar12 = 0xb5f443;
      (*pcVar1)();
    }
    *(undefined4 *)(puVar11 + -4) = 0xb5f44d;
    FUN_00b53434();
    param_1 = (int *)puVar11;
  }
LAB_00b5f4ac:
  *(undefined4 *)((int)param_1 + -4) = 0xb5f4b5;
  iVar6 = FUN_00b60e44();
  return iVar6 + -4;
}

