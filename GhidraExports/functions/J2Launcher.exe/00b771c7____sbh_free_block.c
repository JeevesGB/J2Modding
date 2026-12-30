// ___sbh_free_block at 00b771c7

/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 2003 Release */

void ___sbh_free_block(uint *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint *puVar9;
  LPCSTR unaff_EBX;
  LPDWORD lpThreadId;
  uint *puVar10;
  LPVOID unaff_ESI;
  uint *puVar11;
  uint uVar12;
  LPCSTR unaff_EDI;
  uint uVar13;
  int *dwCreationFlags;
  uint local_8;
  
  uVar5 = param_1[4];
  puVar11 = (uint *)(param_2 + -4);
  uVar13 = param_2 - param_1[3] >> 0xf;
  dwCreationFlags = (int *)(uVar13 * 0x204 + 0x144 + uVar5);
  local_8 = *puVar11 - 1;
  if ((local_8 & 1) == 0) {
    puVar9 = (uint *)(local_8 + (int)puVar11);
    uVar12 = *puVar9;
    uVar6 = *(uint *)(param_2 + -8);
    if ((uVar12 & 1) == 0) {
      uVar8 = ((int)uVar12 >> 4) - 1;
      if (0x3f < uVar8) {
        uVar8 = 0x3f;
      }
      if (puVar9[1] == puVar9[2]) {
        if (uVar8 < 0x20) {
          pcVar2 = (char *)(uVar8 + 4 + uVar5);
          uVar8 = ~(0x80000000U >> ((byte)uVar8 & 0x1f));
          puVar10 = (uint *)(uVar5 + 0x44 + uVar13 * 4);
          *puVar10 = *puVar10 & uVar8;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            *param_1 = *param_1 & uVar8;
          }
        }
        else {
          pcVar2 = (char *)(uVar8 + 4 + uVar5);
          uVar8 = ~(0x80000000U >> ((byte)uVar8 - 0x20 & 0x1f));
          puVar10 = (uint *)(uVar5 + 0xc4 + uVar13 * 4);
          *puVar10 = *puVar10 & uVar8;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            param_1[1] = param_1[1] & uVar8;
          }
        }
      }
      local_8 = local_8 + uVar12;
      *(uint *)(puVar9[2] + 4) = puVar9[1];
      *(uint *)(puVar9[1] + 8) = puVar9[2];
    }
    puVar9 = (uint *)(((int)local_8 >> 4) + -1);
    if ((uint *)0x3f < puVar9) {
      puVar9 = (uint *)0x3f;
    }
    lpThreadId = (LPDWORD)(uVar6 & 1);
    puVar10 = param_1;
    if (lpThreadId == (LPDWORD)0x0) {
      puVar11 = (uint *)((int)puVar11 - uVar6);
      puVar10 = (uint *)(((int)uVar6 >> 4) + -1);
      if ((uint *)0x3f < puVar10) {
        puVar10 = (uint *)0x3f;
      }
      local_8 = local_8 + uVar6;
      puVar9 = (uint *)(((int)local_8 >> 4) + -1);
      if ((uint *)0x3f < puVar9) {
        puVar9 = (uint *)0x3f;
      }
      if (puVar10 != puVar9) {
        if (puVar11[1] == puVar11[2]) {
          if (puVar10 < (uint *)0x20) {
            uVar12 = ~(0x80000000U >> ((byte)puVar10 & 0x1f));
            puVar3 = (uint *)(uVar5 + 0x44 + uVar13 * 4);
            *puVar3 = *puVar3 & uVar12;
            pcVar2 = (char *)((int)puVar10 + uVar5 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              *param_1 = *param_1 & uVar12;
            }
          }
          else {
            uVar12 = ~(0x80000000U >> ((byte)puVar10 - 0x20 & 0x1f));
            puVar3 = (uint *)(uVar5 + 0xc4 + uVar13 * 4);
            *puVar3 = *puVar3 & uVar12;
            pcVar2 = (char *)((int)puVar10 + uVar5 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              param_1[1] = param_1[1] & uVar12;
            }
          }
        }
        *(uint *)(puVar11[2] + 4) = puVar11[1];
        *(uint *)(puVar11[1] + 8) = puVar11[2];
      }
    }
    if ((lpThreadId != (LPDWORD)0x0) || (puVar10 != puVar9)) {
      piVar1 = dwCreationFlags + (int)puVar9 * 2;
      uVar12 = piVar1[1];
      puVar11[2] = (uint)piVar1;
      puVar11[1] = uVar12;
      piVar1[1] = (int)puVar11;
      *(uint **)(puVar11[1] + 8) = puVar11;
      if (puVar11[1] == puVar11[2]) {
        cVar4 = *(char *)((int)puVar9 + uVar5 + 4);
        *(char *)((int)puVar9 + uVar5 + 4) = cVar4 + '\x01';
        bVar7 = (byte)puVar9;
        if (puVar9 < (uint *)0x20) {
          if (cVar4 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar7 & 0x1f);
          }
          puVar9 = (uint *)(uVar5 + 0x44 + uVar13 * 4);
          *puVar9 = *puVar9 | 0x80000000U >> (bVar7 & 0x1f);
        }
        else {
          if (cVar4 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar7 - 0x20 & 0x1f);
          }
          puVar9 = (uint *)(uVar5 + 0xc4 + uVar13 * 4);
          *puVar9 = *puVar9 | 0x80000000U >> (bVar7 - 0x20 & 0x1f);
        }
      }
    }
    *puVar11 = local_8;
    *(uint *)((local_8 - 4) + (int)puVar11) = local_8;
    *dwCreationFlags = *dwCreationFlags + -1;
    if (*dwCreationFlags == 0) {
      if (DAT_0045bd00 != (uint *)0x0) {
        CreateEventA((LPSECURITY_ATTRIBUTES)(DAT_0045bd18 * 0x8000 + DAT_0045bd00[3]),0x8000,0x4000,
                     unaff_EBX);
        DAT_0045bd00[2] = DAT_0045bd00[2] | 0x80000000U >> ((byte)DAT_0045bd18 & 0x1f);
        *(undefined4 *)(DAT_0045bd00[4] + 0xc4 + DAT_0045bd18 * 4) = 0;
        *(char *)(DAT_0045bd00[4] + 0x43) = *(char *)(DAT_0045bd00[4] + 0x43) + -1;
        if (*(char *)(DAT_0045bd00[4] + 0x43) == '\0') {
          DAT_0045bd00[1] = DAT_0045bd00[1] & 0xfffffffe;
        }
        if (DAT_0045bd00[2] == 0xffffffff) {
          CreateEventA((LPSECURITY_ATTRIBUTES)DAT_0045bd00[3],0,0x8000,unaff_EDI);
          CreateThread(DAT_0045bd1c,0,(LPTHREAD_START_ROUTINE)DAT_0045bd00[4],unaff_ESI,
                       (DWORD)dwCreationFlags,lpThreadId);
          FUN_00b736ac(DAT_0045bd00,DAT_0045bd00 + 5,
                       (DAT_0045bd04 * 0x14 - (int)DAT_0045bd00) + -0x14 + DAT_0045bd08);
          DAT_0045bd04 = DAT_0045bd04 + -1;
          if (DAT_0045bd00 < param_1) {
            param_1 = param_1 + -5;
          }
          DAT_0045bd10 = DAT_0045bd08;
        }
      }
      DAT_0045bd00 = param_1;
      DAT_0045bd18 = uVar13;
    }
  }
  return;
}

