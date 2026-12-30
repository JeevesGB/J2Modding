// FUN_0040c113 at 0040c113

void FUN_0040c113(undefined4 param_1)

{
  float fVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) != 0) {
    return;
  }
  if (*(int *)(unaff_ESI + 0x98) != 0) {
    return;
  }
  switch(unaff_EDI) {
  case 2:
  case 6:
    iVar2 = FUN_0040b68c();
    if (iVar2 == 0) {
      fVar1 = (float)*(int *)(unaff_ESI + 0x2c);
      if (*(int *)(unaff_ESI + 0x2c) < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (fVar1 + 1.0 < *(float *)(DAT_007a08e8 + 0x468)) goto switchD_0040c151_caseD_1;
    }
    *(int *)(unaff_ESI + 0x18) = unaff_EDI;
    *(undefined4 *)(unaff_ESI + 0x1c) = param_1;
    break;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0x10:
    if (*(int *)(unaff_ESI + 0x20) == 0) {
      *(int *)(unaff_ESI + 0x20) = unaff_EDI;
      *(undefined4 *)(unaff_ESI + 0x24) = param_1;
      *(undefined4 *)(unaff_ESI + 0x28) = 2;
    }
    break;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    iVar2 = FUN_0040b68c();
    if (((iVar2 != 0) && (*(int **)(unaff_ESI + 8) != (int *)0x0)) &&
       (*(int *)(unaff_ESI + 0x10) != 0)) {
      (**(code **)(**(int **)(unaff_ESI + 8) + 0x3c))();
    }
    *(undefined4 *)(unaff_ESI + 0x2c) = 0;
  case 1:
  case 3:
  case 4:
  case 5:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x29:
  case 0x2a:
switchD_0040c151_caseD_1:
    FUN_0040bd63(unaff_EDI);
  }
  return;
}

