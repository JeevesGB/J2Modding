// ___sbh_free_block at 00b8ddf1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 2003 Release */

void ___sbh_free_block(uint *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  uint *puVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  byte bVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint local_8;
  
  uVar6 = param_1[4];
  puVar13 = (uint *)(param_2 + -4);
  uVar15 = param_2 - param_1[3] >> 0xf;
  piVar4 = (int *)(uVar15 * 0x204 + 0x144 + uVar6);
  local_8 = *puVar13 - 1;
  if ((local_8 & 1) == 0) {
    puVar11 = (uint *)(local_8 + (int)puVar13);
    uVar14 = *puVar11;
    uVar7 = *(uint *)(param_2 + -8);
    if ((uVar14 & 1) == 0) {
      uVar10 = ((int)uVar14 >> 4) - 1;
      if (0x3f < uVar10) {
        uVar10 = 0x3f;
      }
      if (puVar11[1] == puVar11[2]) {
        if (uVar10 < 0x20) {
          pcVar2 = (char *)(uVar10 + 4 + uVar6);
          uVar10 = ~(0x80000000U >> ((byte)uVar10 & 0x1f));
          puVar12 = (uint *)(uVar6 + 0x44 + uVar15 * 4);
          *puVar12 = *puVar12 & uVar10;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            *param_1 = *param_1 & uVar10;
          }
        }
        else {
          pcVar2 = (char *)(uVar10 + 4 + uVar6);
          uVar10 = ~(0x80000000U >> ((byte)uVar10 - 0x20 & 0x1f));
          puVar12 = (uint *)(uVar6 + 0xc4 + uVar15 * 4);
          *puVar12 = *puVar12 & uVar10;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            param_1[1] = param_1[1] & uVar10;
          }
        }
      }
      local_8 = local_8 + uVar14;
      *(uint *)(puVar11[2] + 4) = puVar11[1];
      *(uint *)(puVar11[1] + 8) = puVar11[2];
    }
    puVar11 = (uint *)(((int)local_8 >> 4) + -1);
    if ((uint *)0x3f < puVar11) {
      puVar11 = (uint *)0x3f;
    }
    puVar12 = param_1;
    if ((uVar7 & 1) == 0) {
      puVar13 = (uint *)((int)puVar13 - uVar7);
      puVar12 = (uint *)(((int)uVar7 >> 4) + -1);
      if ((uint *)0x3f < puVar12) {
        puVar12 = (uint *)0x3f;
      }
      local_8 = local_8 + uVar7;
      puVar11 = (uint *)(((int)local_8 >> 4) + -1);
      if ((uint *)0x3f < puVar11) {
        puVar11 = (uint *)0x3f;
      }
      if (puVar12 != puVar11) {
        if (puVar13[1] == puVar13[2]) {
          if (puVar12 < (uint *)0x20) {
            uVar14 = ~(0x80000000U >> ((byte)puVar12 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0x44 + uVar15 * 4);
            *puVar3 = *puVar3 & uVar14;
            pcVar2 = (char *)((int)puVar12 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              *param_1 = *param_1 & uVar14;
            }
          }
          else {
            uVar14 = ~(0x80000000U >> ((byte)puVar12 - 0x20 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0xc4 + uVar15 * 4);
            *puVar3 = *puVar3 & uVar14;
            pcVar2 = (char *)((int)puVar12 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              param_1[1] = param_1[1] & uVar14;
            }
          }
        }
        *(uint *)(puVar13[2] + 4) = puVar13[1];
        *(uint *)(puVar13[1] + 8) = puVar13[2];
      }
    }
    if (((uVar7 & 1) != 0) || (puVar12 != puVar11)) {
      piVar1 = piVar4 + (int)puVar11 * 2;
      uVar14 = piVar1[1];
      puVar13[2] = (uint)piVar1;
      puVar13[1] = uVar14;
      piVar1[1] = (int)puVar13;
      *(uint **)(puVar13[1] + 8) = puVar13;
      if (puVar13[1] == puVar13[2]) {
        cVar5 = *(char *)((int)puVar11 + uVar6 + 4);
        *(char *)((int)puVar11 + uVar6 + 4) = cVar5 + '\x01';
        bVar9 = (byte)puVar11;
        if (puVar11 < (uint *)0x20) {
          if (cVar5 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar9 & 0x1f);
          }
          puVar11 = (uint *)(uVar6 + 0x44 + uVar15 * 4);
          *puVar11 = *puVar11 | 0x80000000U >> (bVar9 & 0x1f);
        }
        else {
          if (cVar5 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar9 - 0x20 & 0x1f);
          }
          puVar11 = (uint *)(uVar6 + 0xc4 + uVar15 * 4);
          *puVar11 = *puVar11 | 0x80000000U >> (bVar9 - 0x20 & 0x1f);
        }
      }
    }
    *puVar13 = local_8;
    *(uint *)((local_8 - 4) + (int)puVar13) = local_8;
    *piVar4 = *piVar4 + -1;
    pcVar8 = _DAT_10011148;
    if (*piVar4 == 0) {
      if (_DAT_10015f20 != (uint *)0x0) {
        (*_DAT_10011148)(_DAT_10015f38 * 0x8000 + _DAT_10015f20[3],0x8000,0x4000);
        _DAT_10015f20[2] = _DAT_10015f20[2] | 0x80000000U >> ((byte)_DAT_10015f38 & 0x1f);
        *(undefined4 *)(_DAT_10015f20[4] + 0xc4 + _DAT_10015f38 * 4) = 0;
        *(char *)(_DAT_10015f20[4] + 0x43) = *(char *)(_DAT_10015f20[4] + 0x43) + -1;
        if (*(char *)(_DAT_10015f20[4] + 0x43) == '\0') {
          _DAT_10015f20[1] = _DAT_10015f20[1] & 0xfffffffe;
        }
        if (_DAT_10015f20[2] == 0xffffffff) {
          (*pcVar8)(_DAT_10015f20[3],0,0x8000);
          (*_DAT_10011128)(_DAT_10015f3c,0,_DAT_10015f20[4]);
          FUN_00b8c6c8(_DAT_10015f20,_DAT_10015f20 + 5,
                       (_DAT_10015f24 * 0x14 - (int)_DAT_10015f20) + -0x14 + _DAT_10015f28);
          _DAT_10015f24 = _DAT_10015f24 + -1;
          if (_DAT_10015f20 < param_1) {
            param_1 = param_1 + -5;
          }
          _DAT_10015f30 = _DAT_10015f28;
        }
      }
      _DAT_10015f20 = param_1;
      _DAT_10015f38 = uVar15;
    }
  }
  return;
}

