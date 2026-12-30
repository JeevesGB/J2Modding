// FUN_00690480 at 00690480

char * FUN_00690480(char *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  void *this;
  undefined4 extraout_ECX;
  int *piVar12;
  int *unaff_EDI;
  undefined **ppuVar13;
  int iVar14;
  int *local_124;
  int iStack_120;
  int *piStack_11c;
  int *piStack_118;
  undefined4 uStack_109;
  undefined1 local_104 [256];
  
  pcVar2 = FUN_00690280();
  if (pcVar2 != (char *)0x0) {
    FUN_004320d2();
    pcVar2 = FUN_00690280();
    return pcVar2;
  }
  pcVar2 = param_1;
  do {
    cVar11 = *pcVar2;
    pcVar2[(int)&uStack_109 + (1 - (int)param_1)] = cVar11;
    pcVar2 = pcVar2 + 1;
  } while (cVar11 != '\0');
  puVar1 = &uStack_109;
  do {
    puVar3 = puVar1;
    puVar1 = (undefined4 *)((int)puVar3 + 1);
  } while (*(char *)((int)puVar3 + 1) != '\0');
  *(undefined4 *)((int)puVar3 + 1) = 0x70726d2e;
  *(undefined1 *)((int)puVar3 + 5) = 0;
  (**(code **)(*DAT_007c8c20 + 8))(&local_124,(int)&uStack_109 + 1,0);
  if (unaff_EDI == (int *)0x0) {
    return (char *)0x0;
  }
  piVar4 = FUN_00571db0();
  puVar5 = (undefined1 *)FUN_0056e300(0x9c,0x10,0,0,piVar4);
  if (puVar5 == (undefined1 *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = FUN_006901d0(this,puVar5);
  }
  cVar11 = *param_1;
  pcVar6 = pcVar2;
  if (cVar11 != '\0') {
    do {
      *pcVar6 = cVar11;
      cVar11 = pcVar6[(int)(param_1 + (1 - (int)pcVar2))];
      pcVar6 = pcVar6 + 1;
    } while (cVar11 != '\0');
  }
  *pcVar6 = '\0';
  piStack_11c = (int *)unaff_EDI[1];
  unaff_EDI[3] = unaff_EDI[3] + 1;
  piVar4 = piStack_11c + 1;
  if ((*piStack_11c != 3) || (iVar14 = *piVar4, piVar4 = piStack_11c + 2, iVar14 != 0x10004)) {
    FUN_004320d2();
  }
  iVar14 = *piVar4;
  iVar9 = piVar4[1];
  piVar4 = piVar4 + 2;
  *(int *)(pcVar2 + 0x84) = iVar9;
  if (iVar9 == -0x80000000) {
    pcVar2[0x84] = 'X';
    pcVar2[0x85] = '\x1b';
    pcVar2[0x86] = '\0';
    pcVar2[0x87] = '\0';
  }
  iStack_120 = 0;
  if (0 < iVar14) {
    do {
      if (piVar4 < (int *)(unaff_EDI[2] + (int)piStack_11c)) {
        piVar12 = (int *)((int)piVar4 + *piVar4 + 5);
        if (((uint)piVar12 & 3) != 0) {
          piVar12 = (int *)((int)piVar12 + (4 - ((uint)piVar12 & 3)));
        }
        iVar9 = *piVar12;
        piStack_118 = piVar4 + 1;
        piVar7 = FUN_00571db0();
        iVar8 = FUN_0056e300(0x30,0x10,0,0,piVar7);
        if (iVar8 == 0) {
          local_124 = (int *)0x0;
        }
        else {
          local_124 = FUN_0068fe50(extraout_ECX,(char *)(piVar4 + 1),iVar9,(int)(piVar12 + 1));
        }
        piVar4 = (int *)((int)(piVar12 + 1) + iVar9 * 2);
        ppuVar13 = &PTR_DAT_00768580;
        do {
          iVar9 = __stricmp(*ppuVar13,(char *)piStack_118);
          if (iVar9 == 0) goto LAB_0069068d;
          ppuVar13 = ppuVar13 + 1;
        } while ((int)ppuVar13 < 0x768660);
        FUN_005357a0(&local_124);
      }
      else {
        iStack_120 = 1;
      }
LAB_0069068d:
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
    if (iStack_120 != 0) {
      FUN_004320d2();
    }
  }
  FUN_00691d00((undefined4 *)&stack0xfffffed4);
  unaff_EDI[3] = unaff_EDI[3] + -1;
  piVar4 = (int *)(*(int *)(*unaff_EDI + 4) + (int)unaff_EDI);
  uVar10 = InterlockedDecrement(piVar4 + 1);
  if ((uVar10 & 0x3fff) == 0) {
    if (0x4000 < (uVar10 & 0x7ffc000)) {
      (**(code **)(*piVar4 + 0xc))();
    }
    FUN_0056f130();
  }
  return pcVar2;
}

