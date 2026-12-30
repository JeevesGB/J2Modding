// FUN_00673b10 at 00673b10

/* WARNING: Removing unreachable block (ram,0x00673bfb) */
/* WARNING: Removing unreachable block (ram,0x00673c13) */
/* WARNING: Removing unreachable block (ram,0x00673c1f) */
/* WARNING: Removing unreachable block (ram,0x00673c28) */
/* WARNING: Removing unreachable block (ram,0x00673c2d) */

void FUN_00673b10(char *param_1)

{
  uint *lpAddend;
  code *pcVar1;
  bool bVar2;
  int in_EAX;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  LONG LVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *unaff_ESI;
  int *piVar12;
  bool bVar13;
  undefined4 uVar14;
  char *local_238;
  void *local_234;
  undefined **local_230;
  undefined4 local_228;
  int iStack_224;
  undefined4 local_220;
  undefined4 *puStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  char local_200 [244];
  undefined1 auStack_10c [268];
  
  cVar8 = *param_1;
  local_230 = ASCIIBUFFER::vftable;
  local_228 = 0;
  local_220 = 0;
  pcVar3 = local_200;
  if (cVar8 != '\0') {
    do {
      *pcVar3 = cVar8;
      cVar8 = pcVar3[(int)(param_1 + (1 - (int)local_200))];
      pcVar3 = pcVar3 + 1;
    } while (cVar8 != '\0');
  }
  *pcVar3 = '\0';
  iVar9 = 0;
  while (local_200[0] != '\0') {
    local_200[0] = local_200[iVar9 + 1];
    iVar9 = iVar9 + 1;
  }
  cVar8 = '.';
  pcVar3 = local_200 + iVar9;
  do {
    *pcVar3 = cVar8;
    cVar8 = pcVar3[0x73b305 - (int)(local_200 + iVar9)];
    pcVar3 = pcVar3 + 1;
  } while (cVar8 != '\0');
  *pcVar3 = '\0';
  local_234 = (void *)*DAT_007c8c4c;
  uVar14 = 0;
  uVar4 = FUN_00673500("characterDefs");
  (**(code **)((int)local_234 + 8))(&local_238,uVar4,uVar14);
  if (unaff_ESI == (int *)0x0) {
    (**(code **)(*DAT_007c8c4c + 0x24))(auStack_10c,0x100);
    FUN_004320d2();
    DebugBreak();
  }
  else {
    unaff_ESI[3] = unaff_ESI[3] + 1;
    FUN_006197b0((char *)unaff_ESI[1],unaff_ESI[2],(int)&stack0xfffffdc4);
    uVar4 = 0x3f800000;
    puVar10 = &DAT_007c77f8 + in_EAX * 0xab;
    iVar9 = 0x39;
    puVar5 = puVar10;
    do {
      puVar5[-2] = 0x3f800000;
      puVar5[-1] = 0x3f800000;
      *puVar5 = 0x3f800000;
      puVar5 = puVar5 + 3;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    puStack_21c = puVar10;
    FUN_00619910();
    iVar9 = _strncmp(local_238,"BoneScales",10);
    if (iVar9 == 0) {
      FUN_00619820();
    }
    do {
      uVar11 = 0;
      bVar2 = false;
      bVar13 = true;
      do {
        if (bVar13) {
          pcVar3 = (&PTR_DAT_00768660)[uVar11];
        }
        else {
          pcVar3 = (char *)0x0;
        }
        FUN_00619910();
        pcVar6 = pcVar3;
        do {
          cVar8 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar8 != '\0');
        iVar9 = _strncmp(local_238,pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
        if (iVar9 == 0) {
          bVar2 = true;
          if (uVar11 < 0x39) {
            pcVar3 = (&PTR_DAT_00768660)[uVar11];
          }
          else {
            pcVar3 = (char *)0x0;
          }
          FUN_00619910();
          pcVar6 = pcVar3;
          do {
            cVar8 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar8 != '\0');
          iVar9 = _strncmp(local_238,pcVar3,(int)pcVar6 - (int)(pcVar3 + 1));
          if (iVar9 == 0) {
            FUN_00619820();
          }
          FUN_00619db0();
          uStack_218 = uVar4;
          FUN_00619db0();
          uStack_214 = uVar4;
          FUN_00619db0();
          puVar10[-2] = uStack_218;
          puVar10[-1] = uStack_214;
          *puVar10 = uVar4;
        }
        uVar11 = uVar11 + 1;
        puVar10 = puVar10 + 3;
        bVar13 = uVar11 < 0x39;
      } while ((int)uVar11 < 0x39);
      puVar10 = puStack_21c;
    } while (bVar2);
    unaff_ESI[3] = unaff_ESI[3] + -1;
    piVar12 = (int *)(*(int *)(*unaff_ESI + 4) + (int)unaff_ESI);
    lpAddend = (uint *)(piVar12 + 1);
    uVar11 = InterlockedDecrement((LONG *)lpAddend);
    if ((uVar11 & 0x3fff) == 0) {
      if (0x4000 < (uVar11 & 0x7ffc000)) {
        (**(code **)(*piVar12 + 0xc))();
      }
      LVar7 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
      if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
        uVar11 = *lpAddend;
        pcVar1 = *(code **)(*piVar12 + 8);
        *lpAddend = 0xd0d0d0d0;
        (*pcVar1)(~(uVar11 >> 0x1f) & 1);
      }
    }
  }
  if ((local_234 != (void *)0x0) && (iStack_224 == 0)) {
    _free(local_234);
  }
  return;
}

