// FUN_00cf7bde at 00cf7bde

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00cf7bde(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  int in_EAX;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int unaff_EBP;
  int unaff_ESI;
  uint uVar11;
  int unaff_EDI;
  
  uVar9 = (uint)(unaff_EDI - *(int *)(param_1 + 0xc)) >> 0xf;
  *(uint *)(unaff_EBP + -0xc) = in_EAX + 0x144 + uVar9 * 0x204;
  DAT_00cfeaa4 = DAT_00cfeaa4 + -1;
  if (DAT_00cfeaa4 == 0) {
    DAT_00cfeaa4 = 0x1f9;
  }
  uVar11 = unaff_ESI + 0x17U & 0xfffffff0;
  iVar7 = *(int *)(unaff_EDI + -4) + -1;
  puVar6 = (uint *)(unaff_EDI + -4 + iVar7);
  uVar8 = *puVar6;
  *(int *)(unaff_EBP + 0x10) = iVar7;
  *(uint *)(unaff_EBP + -4) = uVar8;
  uVar5 = DAT_00cf5d74;
  if (iVar7 < (int)uVar11) {
    if (((uVar8 & 1) != 0) || ((int)(uVar8 + iVar7) < (int)uVar11)) {
      return 0;
    }
    uVar8 = (*(int *)(unaff_EBP + -4) >> 4) - 1;
    *(uint *)(unaff_EBP + -8) = uVar8;
    if (uVar5 < uVar8) {
      uVar8 = DAT_00cf56a8 + 0x2f00d7db;
      LOCK();
      UNLOCK();
      *(uint *)(unaff_EBP + -8) = uVar8;
    }
    if (puVar6[1] == puVar6[2]) {
      if (uVar8 < 0x20) {
        pcVar2 = (char *)(in_EAX + 4 + *(int *)(unaff_EBP + -8));
        uVar8 = ~(0x80000000U >> ((byte)uVar8 & 0x1f));
        puVar3 = (uint *)(in_EAX + 0x44 + uVar9 * 4);
        *puVar3 = *puVar3 & uVar8;
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          _DAT_00cfeaaa = _DAT_00cfeaaa + -1;
          if (_DAT_00cfeaaa == 0) {
            _DAT_00cfeaaa = 0x2a1;
          }
          **(uint **)(unaff_EBP + 8) = **(uint **)(unaff_EBP + 8) & uVar8;
        }
      }
      else {
        pcVar2 = (char *)(in_EAX + 4 + *(int *)(unaff_EBP + -8));
        uVar8 = ~(0x80000000U >> ((byte)uVar8 - 0x20 & 0x1f));
        puVar3 = (uint *)(in_EAX + 0xc4 + uVar9 * 4);
        *puVar3 = *puVar3 & uVar8;
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          DAT_00cfeaae = DAT_00cfeaae + -1;
          if (DAT_00cfeaae == 0) {
            DAT_00cfeaae = 0xfc;
          }
          puVar3 = (uint *)(*(int *)(unaff_EBP + 8) + 4);
          *puVar3 = *puVar3 & uVar8;
        }
      }
    }
    *(uint *)(puVar6[2] + 4) = puVar6[1];
    *(uint *)(puVar6[1] + 8) = puVar6[2];
    _DAT_00cfeab5 = _DAT_00cfeab5 + -1;
    if (_DAT_00cfeab5 == 0) {
      _DAT_00cfeab5 = 0x14f;
    }
    *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + (*(int *)(unaff_EBP + 0x10) - uVar11);
    if (*(int *)(unaff_EBP + -4) < 1) {
      iVar7 = *(int *)(unaff_EBP + 0xc);
    }
    else {
      uVar8 = (*(int *)(unaff_EBP + -4) >> 4) - 1;
      iVar7 = (uVar11 - 4) + *(int *)(unaff_EBP + 0xc);
      if (0x3f < uVar8) {
        uVar8 = 0x3f;
      }
      iVar1 = *(int *)(unaff_EBP + -0xc) + uVar8 * 8;
      *(int *)(unaff_EBP + 0x10) = iVar1;
      *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar1 + 4);
      iVar1 = *(int *)(unaff_EBP + 0x10);
      *(int *)(iVar7 + 8) = iVar1;
      *(int *)(iVar1 + 4) = iVar7;
      *(int *)(*(int *)(iVar7 + 4) + 8) = iVar7;
      if (*(int *)(iVar7 + 4) == *(int *)(iVar7 + 8)) {
        cVar4 = *(char *)(in_EAX + 4 + uVar8);
        *(char *)(unaff_EBP + 0x13) = cVar4;
        *(char *)(in_EAX + 4 + uVar8) = cVar4 + '\x01';
        if (uVar8 < 0x20) {
          if (*(char *)(unaff_EBP + 0x13) == '\0') {
            DAT_00cfeab9 = DAT_00cfeab9 + -1;
            if (DAT_00cfeab9 == 0) {
              DAT_00cfeab9 = 0x1b0;
            }
            **(uint **)(unaff_EBP + 8) =
                 **(uint **)(unaff_EBP + 8) | 0x80000000U >> ((byte)uVar8 & 0x1f);
          }
          puVar6 = (uint *)(in_EAX + 0x44 + uVar9 * 4);
        }
        else {
          if (*(char *)(unaff_EBP + 0x13) == '\0') {
            DAT_00cfeabd = DAT_00cfeabd + -1;
            if (DAT_00cfeabd == 0) {
              DAT_00cfeabd = 0x217;
            }
            puVar6 = (uint *)(*(int *)(unaff_EBP + 8) + 4);
            *puVar6 = *puVar6 | 0x80000000U >> ((byte)uVar8 - 0x20 & 0x1f);
          }
          puVar6 = (uint *)(in_EAX + 0xc4 + uVar9 * 4);
          uVar8 = uVar8 - 0x20;
        }
        *puVar6 = *puVar6 | 0x80000000U >> ((byte)uVar8 & 0x1f);
      }
      iVar7 = *(int *)(unaff_EBP + 0xc);
      iVar1 = *(int *)(unaff_EBP + -4);
      piVar10 = (int *)((uVar11 - 4) + iVar7);
      *piVar10 = iVar1;
      *(int *)((int)piVar10 + iVar1 + -4) = iVar1;
    }
    *(uint *)(iVar7 + -4) = uVar11 + 1;
    *(uint *)((uVar11 - 8) + iVar7) = uVar11 + 1;
  }
  else if ((int)uVar11 < iVar7) {
    _DAT_00cfeac4 = _DAT_00cfeac4 + -1;
    if (_DAT_00cfeac4 == 0) {
      _DAT_00cfeac4 = 0x152;
    }
    iVar7 = *(int *)(unaff_EBP + 0xc);
    *(int *)(unaff_EBP + 0x10) = *(int *)(unaff_EBP + 0x10) - uVar11;
    *(uint *)(iVar7 + -4) = uVar11 + 1;
    piVar10 = (int *)((uVar11 - 4) + iVar7);
    uVar8 = (*(int *)(unaff_EBP + 0x10) >> 4) - 1;
    *(int **)(unaff_EBP + 0xc) = piVar10;
    piVar10[-1] = uVar11 + 1;
    if (0x3f < uVar8) {
      uVar8 = 0x3f;
    }
    if ((*(byte *)(unaff_EBP + -4) & 1) == 0) {
      uVar8 = (*(int *)(unaff_EBP + -4) >> 4) - 1;
      if (0x3f < uVar8) {
        uVar8 = 0x3f;
      }
      if (puVar6[1] == puVar6[2]) {
        if (uVar8 < 0x20) {
          pcVar2 = (char *)(in_EAX + 4 + uVar8);
          uVar8 = ~(0x80000000U >> ((byte)uVar8 & 0x1f));
          puVar3 = (uint *)(in_EAX + 0x44 + uVar9 * 4);
          *puVar3 = *puVar3 & uVar8;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            DAT_00cfeaca = DAT_00cfeaca + -1;
            if (DAT_00cfeaca == 0) {
              DAT_00cfeaca = 0x2a4;
            }
            **(uint **)(unaff_EBP + 8) = **(uint **)(unaff_EBP + 8) & uVar8;
          }
        }
        else {
          pcVar2 = (char *)(in_EAX + 4 + uVar8);
          uVar8 = ~(0x80000000U >> ((byte)uVar8 - 0x20 & 0x1f));
          puVar3 = (uint *)(in_EAX + 0xc4 + uVar9 * 4);
          *puVar3 = *puVar3 & uVar8;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            DAT_00cfead1 = DAT_00cfead1 + -1;
            if (DAT_00cfead1 == 0) {
              DAT_00cfead1 = 0x16f;
            }
            puVar3 = (uint *)(*(int *)(unaff_EBP + 8) + 4);
            *puVar3 = *puVar3 & uVar8;
          }
        }
        piVar10 = *(int **)(unaff_EBP + 0xc);
      }
      *(uint *)(puVar6[2] + 4) = puVar6[1];
      *(uint *)(puVar6[1] + 8) = puVar6[2];
      _DAT_00cfead6 = _DAT_00cfead6 + -1;
      if (_DAT_00cfead6 == 0) {
        _DAT_00cfead6 = 0x1fb;
      }
      iVar7 = *(int *)(unaff_EBP + 0x10) + *(int *)(unaff_EBP + -4);
      *(int *)(unaff_EBP + 0x10) = iVar7;
      uVar8 = (iVar7 >> 4) - 1;
      if (0x3f < uVar8) {
        uVar8 = 0x3f;
      }
    }
    iVar7 = *(int *)(unaff_EBP + -0xc) + uVar8 * 8;
    iVar1 = *(int *)(iVar7 + 4);
    piVar10[2] = iVar7;
    piVar10[1] = iVar1;
    *(int **)(iVar7 + 4) = piVar10;
    *(int **)(piVar10[1] + 8) = piVar10;
    if (piVar10[1] == piVar10[2]) {
      cVar4 = *(char *)(in_EAX + 4 + uVar8);
      *(char *)(unaff_EBP + 0xf) = cVar4;
      *(char *)(in_EAX + 4 + uVar8) = cVar4 + '\x01';
      if (uVar8 < 0x20) {
        if (*(char *)(unaff_EBP + 0xf) == '\0') {
          DAT_00cfeadc = DAT_00cfeadc + -1;
          if (DAT_00cfeadc == 0) {
            DAT_00cfeadc = 0x246;
          }
          **(uint **)(unaff_EBP + 8) =
               **(uint **)(unaff_EBP + 8) | 0x80000000U >> ((byte)uVar8 & 0x1f);
        }
        puVar6 = (uint *)(in_EAX + 0x44 + uVar9 * 4);
      }
      else {
        if (*(char *)(unaff_EBP + 0xf) == '\0') {
          DAT_00cfeae2 = DAT_00cfeae2 + -1;
          if (DAT_00cfeae2 == 0) {
            DAT_00cfeae2 = 0x2aa;
          }
          puVar6 = (uint *)(*(int *)(unaff_EBP + 8) + 4);
          *puVar6 = *puVar6 | 0x80000000U >> ((byte)uVar8 - 0x20 & 0x1f);
        }
        puVar6 = (uint *)(in_EAX + 0xc4 + uVar9 * 4);
        uVar8 = uVar8 - 0x20;
      }
      *puVar6 = *puVar6 | 0x80000000U >> ((byte)uVar8 & 0x1f);
    }
    iVar7 = *(int *)(unaff_EBP + 0x10);
    *piVar10 = iVar7;
    *(int *)((int)piVar10 + iVar7 + -4) = iVar7;
  }
  return 1;
}

