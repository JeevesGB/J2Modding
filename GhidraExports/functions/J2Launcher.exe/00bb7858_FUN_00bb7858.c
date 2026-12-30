// FUN_00bb7858 at 00bb7858

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00bb7858(int *param_1,uint param_2)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  bool bVar21;
  undefined6 uVar22;
  undefined6 uVar23;
  int in_stack_0000002c;
  
  pcVar3 = (char *)(_DAT_00009ebf + -1);
  iVar4 = *param_1;
  puVar19 = (undefined4 *)(in_stack_0000002c + 2);
  *puVar19 = 0;
  *(int *)(in_stack_0000002c + 0x12) = (int)param_1 + -1;
  pcVar8 = (char *)((int)param_1 + -2);
  *(char **)(in_stack_0000002c + 10) = pcVar3;
  *(char **)(in_stack_0000002c + 6) = pcVar8;
  pcVar2 = _DAT_000019b2;
  puVar10 = (undefined1 *)0x0;
  if (iVar4 == 0) goto LAB_00bb7a90;
  puVar10 = (undefined1 *)(iVar4 + -4);
  *(undefined4 *)(iVar4 + -4) = 0xbb78c6;
  iVar4 = (*pcVar2)();
  pcVar2 = _DAT_0000199b;
  if ((iVar4 == 0) || (*(int *)(in_stack_0000002c + 0x1a) != 1)) {
LAB_00bb793e:
    puVar19 = (undefined4 *)(in_stack_0000002c + 3);
    *(char **)(puVar10 + 0x28) = pcVar8;
    *(char **)(puVar10 + 0x1f) = pcVar8;
    pcVar2 = _DAT_00001815;
    puVar13 = (undefined4 *)(puVar10 + -5);
    puVar10 = puVar10 + -5;
    *puVar13 = 0xbb795b;
    puVar6 = (undefined1 *)(*pcVar2)();
    bVar21 = false;
    if (puVar6 == (undefined1 *)0x0) goto LAB_00bb7a90;
  }
  else {
    puVar11 = (undefined4 *)(puVar10 + -4);
    puVar10 = puVar10 + -4;
    *puVar11 = 0xbb78dd;
    iVar4 = (*pcVar2)();
    if ((iVar4 == 0) || (*(int *)(in_stack_0000002c + 0x1a) != 1)) goto LAB_00bb793e;
    bVar21 = puVar10 != (undefined1 *)0xffffffff;
    *puVar19 = 1;
    puVar6 = puVar10;
    if (puVar10 == (undefined1 *)0xffffffff) {
      uVar9 = 0xffffffff;
      do {
        pcVar8 = pcVar3;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar8 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar8;
      } while (cVar1 != -1);
      bVar21 = false;
      puVar6 = (undefined1 *)~uVar9;
    }
  }
  puVar14 = puVar10 + -1;
  iVar4 = CONCAT22((short)((uint)puVar6 >> 0x10),
                   (ushort)puVar6 + (ushort)bVar21 * (((ushort)pcVar8 & 3) - ((ushort)puVar6 & 3)))
          + -1;
  if ((int)pcVar8 * 2 + 0xfU < 0x401) {
    *(undefined4 *)(puVar10 + -5) = 0xbb7914;
    iVar5 = FUN_00bb7f98();
    iVar5 = -(iVar5 + -1);
    puVar12 = puVar10 + iVar5 + -1;
    puVar7 = (undefined4 *)(puVar10 + iVar5 + 0x3f);
    puVar10 = puVar10 + iVar5 + -1;
    if (puVar7 == (undefined4 *)0x0) goto LAB_00bb7a90;
    *puVar7 = 0xcccc;
    puVar14 = puVar12;
LAB_00bb797e:
    puVar20 = puVar7 + 4;
  }
  else {
    *(undefined4 *)(puVar10 + -5) = 0xbb7970;
    iVar5 = FUN_00baa458();
    puVar7 = (undefined4 *)(iVar5 + -2);
    puVar20 = (undefined4 *)0x0;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0xdddd;
      puVar14 = puVar10 + -1;
      goto LAB_00bb797e;
    }
  }
  puVar10 = puVar14;
  if (puVar20 == (undefined4 *)0x0) goto LAB_00bb7a90;
  *(undefined4 *)(puVar14 + -4) = 0xbb7995;
  FUN_00baa0e8();
  *(int *)(puVar14 + 0x27) = iVar4;
  *(int *)(puVar14 + 0x1f) = (int)puVar20 + -1;
  pcVar2 = _DAT_000017bd;
  puVar15 = puVar14 + -5;
  *(undefined4 *)(puVar14 + -5) = 0xbb79b3;
  uVar22 = (*pcVar2)();
  uVar23 = CONCAT24((short)((uint6)uVar22 >> 0x20),iVar4);
  if ((int)uVar22 != 0) {
    if (puVar19 == (undefined4 *)0x0) {
      bVar21 = _DAT_00000000 < param_2;
      if (_DAT_00000000 == param_2) {
        *(undefined4 *)(puVar15 + 0x37) = 0;
        *(undefined4 *)(puVar15 + 0x2e) = 0;
        *(undefined4 *)(puVar15 + 0x27) = 0;
        *(undefined4 *)(puVar15 + 0x1e) = 0;
        pcVar2 = _DAT_0000175f;
        puVar17 = (undefined4 *)(puVar15 + -6);
        puVar15 = puVar15 + -6;
        *puVar17 = 0xbb7a29;
        uVar23 = (*pcVar2)();
        bVar21 = false;
        if ((int)uVar23 == 0) goto LAB_00bb7a85;
      }
      *(undefined4 *)(puVar15 + -4) = 0xbb7a3c;
      iVar4 = FUN_00baf168();
      if (iVar4 != 2) {
        *(undefined4 *)(puVar15 + 0x37) = 0;
        *(undefined4 *)(puVar15 + 0x2e) = 0;
        *(uint *)(puVar15 + 0x26) =
             CONCAT22((short)((uint6)uVar23 >> 0x10),
                      (ushort)uVar23 +
                      (ushort)bVar21 *
                      (((ushort)((uint6)uVar23 >> 0x20) & 3) - ((ushort)uVar23 & 3)));
        *(int *)(puVar15 + 0x1e) = (int)puVar20 + -2;
        pcVar2 = _DAT_00001720;
        puVar18 = (undefined4 *)(puVar15 + -6);
        puVar15 = puVar15 + -6;
        *puVar18 = 0xbb7a68;
        iVar4 = (*pcVar2)();
        if (iVar4 == 0) {
          *(undefined4 *)(puVar15 + -4) = 0xbb7a74;
          FUN_00baa528();
        }
        else if (puVar15 != (undefined1 *)0xffffffff) {
          *_DAT_00000010 = iVar4 + -1;
        }
      }
    }
    else {
      *(int *)(puVar15 + 0x38) = (int)puVar20 + -2;
      *(int *)(puVar15 + 0x30) = (int)puVar20 + -3;
      *(undefined4 *)(puVar15 + 0x28) = puVar19[0x2e];
      *(undefined4 **)(puVar15 + 0x1f) = puVar19;
      pcVar2 = _DAT_0000179c;
      puVar16 = (undefined4 *)(puVar15 + -5);
      puVar15 = puVar15 + -5;
      *puVar16 = 0xbb79ec;
      (*pcVar2)();
    }
  }
LAB_00bb7a85:
  *(undefined4 *)(puVar15 + -4) = 0xbb7a8d;
  FUN_00baa568();
  puVar10 = puVar15;
LAB_00bb7a90:
  *(undefined4 *)(puVar10 + -4) = 0xbb7a99;
  iVar4 = FUN_00bb7f78();
  return iVar4 + -4;
}

