// FUN_005214cb at 005214cb

undefined4 __fastcall FUN_005214cb(int param_1)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int local_2c [8];
  float local_c;
  float local_8;
  
  iVar4 = DAT_007a08e8;
  local_c = 0.0;
  local_8 = 1.0;
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
LAB_00521537:
    if (*(int *)(param_1 + 0x3c) == 10) {
      FUN_004320d2();
    }
  }
  else {
    if (*(int *)(param_1 + 0x3c) == 1) {
      FUN_004320d2();
    }
    if (*(int *)(iVar4 + 0x434) == 0) goto LAB_00521537;
  }
  fVar8 = local_c;
  if ('\0' < *(char *)(param_1 + 0x85)) {
    iVar5 = (int)*(char *)(param_1 + 0x85);
    pcVar2 = (char *)(param_1 + 0x88);
    do {
      if (*(int *)(param_1 + 0x3c) == 1) {
        iVar6 = *(char *)(param_1 + 0x6c) + -1;
      }
      else {
        iVar6 = (int)*(short *)(pcVar2 + 2);
      }
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 0x14;
      iVar5 = iVar5 + -1;
      fVar8 = *(float *)(*(int *)(*(int *)(*(int *)(iVar4 + 0x39c) + 0x10) + cVar1 * 4) + 0x24) *
              (float)iVar6 + fVar8;
    } while (iVar5 != 0);
  }
  fVar8 = (fVar8 - 5.0) * 0.016666668;
  if (0.0 <= fVar8) {
    if (2.0 < fVar8) {
      fVar8 = 2.0;
    }
  }
  else {
    fVar8 = 0.0;
  }
  fVar7 = local_8;
  if (*(int *)(param_1 + 0x48) != 2) {
    fVar7 = fVar8 + 1.0;
  }
  if (*(int *)(param_1 + 0x38) == 1) {
    cVar1 = *(char *)(param_1 + 0x85);
    if (cVar1 == '\x03') {
      fVar7 = 5.0;
    }
    if (cVar1 == '\x04') {
      fVar7 = 8.0;
    }
    if (cVar1 == '\x05') {
      fVar7 = 10.0;
    }
  }
  if (*(int *)(param_1 + 0x38) == 2) {
    fVar7 = 5.0;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    fVar7 = fVar7 + 1.0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    fVar7 = fVar7 + 1.0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    fVar7 = fVar7 + 4.0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    fVar7 = fVar7 + 1.0;
  }
  if (*(int *)(param_1 + 100) == 2) {
    fVar7 = fVar7 + 0.5;
  }
  if ('\x01' < *(char *)(param_1 + 0x44)) {
    fVar7 = fVar7 + 0.5;
  }
  iVar5 = *(int *)(param_1 + 0x3c);
  if (iVar5 == 2) {
    fVar7 = fVar7 + 0.5;
  }
  if (*(int *)(iVar4 + 0x434) != 0) {
    fVar7 = fVar7 + 2.0;
  }
  fVar8 = (float)(int)((float)*(int *)(param_1 + 0x4c) * fVar7);
  FUN_005173a2(fVar8);
  *(int *)(param_1 + 0x4c) = (int)fVar8;
  fVar8 = (float)(int)((float)*(int *)(param_1 + 0x50) * fVar7);
  FUN_005173a2(fVar8);
  *(int *)(param_1 + 0x50) = (int)fVar8;
  fVar8 = (float)(int)((float)*(int *)(param_1 + 0x54) * fVar7);
  FUN_005173a2(fVar8);
  *(int *)(param_1 + 0x54) = (int)fVar8;
  if (iVar5 == 10) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if ((((*(int *)(iVar4 + 0x434) != 0) && (*(int *)(param_1 + 0x10) == 0)) &&
      (*(char *)(param_1 + 0x44) == '\x01')) && (iVar5 = 0, '\0' < *(char *)(param_1 + 0x6c))) {
    do {
      *(char *)(param_1 + 0x6d + iVar5) = (char)iVar5;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(char *)(param_1 + 0x6c));
  }
  if ((*(int *)(param_1 + 0x38) == 0) && (*(char *)(param_1 + 0x85) != '\x01')) {
    FUN_004320d2();
  }
  if ((*(int *)(param_1 + 0x38) == 1) && (*(char *)(param_1 + 0x85) < '\x02')) {
    FUN_004320d2();
  }
  if ((*(int *)(param_1 + 0x38) == 2) &&
     ((*(char *)(param_1 + 0x85) != '\a' || (*(char *)(param_1 + 0x6c) != '\b')))) {
    FUN_004320d2();
  }
  if (*(int *)(iVar4 + 0x434) != 0) {
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_00521869;
    if (*(char *)(param_1 + 0x45) == -1) {
      FUN_004320d2();
    }
    if (*(char *)(param_1 + 0x6c) != *(char *)(param_1 + 0x45)) {
      FUN_004320d2();
    }
    cVar1 = *(char *)(param_1 + 0x6c);
    if ('\0' < cVar1) {
      piVar3 = local_2c;
      for (iVar4 = (int)*(char *)(param_1 + 0x6c); iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
      }
      if ('\0' < cVar1) {
        iVar4 = (int)*(char *)(param_1 + 0x6c);
        pcVar2 = (char *)(param_1 + 0x6d);
        do {
          local_2c[*pcVar2] = local_2c[*pcVar2] + 1;
          pcVar2 = pcVar2 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    iVar4 = 0;
    if ('\0' < cVar1) {
      do {
        if (local_2c[iVar4] != 1) {
          FUN_004320d2();
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(char *)(param_1 + 0x6c));
    }
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      if (*(int *)(param_1 + 0x18) == 0) {
        if (*(int *)(param_1 + 0x1c) != 0) {
          piVar3 = FUN_004be809();
          iVar4 = piVar3[1];
          iVar5 = *piVar3;
          piVar3 = FUN_004be809();
          iVar6 = *piVar3;
          FUN_004c0918((undefined4 *)(param_1 + 0x20));
          piVar3 = (int *)(((iVar4 - iVar5) / 0x6c + -1) * 0x6c + iVar6 + 0x24);
          *piVar3 = *piVar3 + 1;
          return 1;
        }
        piVar3 = (int *)(*(int *)(param_1 + 4) * 0x10 + 4 + *(int *)(DAT_007992bc + 0x54));
        *(char *)(param_1 + 0x20) = (char)((piVar3[1] - *piVar3) / 0x108);
        FUN_004c0918((undefined4 *)(param_1 + 0x20));
        return 1;
      }
      piVar3 = FUN_004bf12b();
      iVar4 = piVar3[1];
      iVar5 = *piVar3;
      piVar3 = FUN_004bf12b();
      iVar4 = ((iVar4 - iVar5) / 0x8c + -1) * 0x8c;
    }
    else {
      piVar3 = FUN_004bd9fa();
      iVar4 = piVar3[1];
      iVar5 = *piVar3;
      piVar3 = FUN_004bd9fa();
      iVar4 = ((iVar4 - iVar5) / 0x70 + -1) * 0x70;
    }
    iVar5 = *piVar3;
    FUN_004c0918((undefined4 *)(param_1 + 0x20));
    piVar3 = (int *)(iVar4 + iVar5 + 0x28);
    *piVar3 = *piVar3 + 1;
    return 1;
  }
LAB_00521869:
  if ((*(int *)(param_1 + 8) == 3) || (*(int *)(param_1 + 0xc) == 0)) {
    FUN_004320d2();
  }
  iVar4 = DAT_007992bc;
  *(undefined4 *)(param_1 + 0x58) = 1;
  FUN_0051d586(*(void **)(iVar4 + 0x28),(int *)(param_1 + 0x20),*(int *)(param_1 + 4));
  return 1;
}

