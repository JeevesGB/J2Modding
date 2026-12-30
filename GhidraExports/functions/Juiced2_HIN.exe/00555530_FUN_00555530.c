// FUN_00555530 at 00555530

void FUN_00555530(uint param_1)

{
  float fVar1;
  int iVar2;
  int *unaff_ESI;
  uint uVar3;
  int unaff_retaddr;
  
  (**(code **)(*unaff_ESI + 0x34))(0);
  uVar3 = param_1;
  if ((unaff_ESI[0x65] - unaff_ESI[100] >> 2) - 1U < param_1) {
    uVar3 = 0;
    unaff_retaddr = 0;
  }
  iVar2 = unaff_ESI[0x71];
  unaff_ESI[0x71] = uVar3;
  if (param_1 == 0) {
    fVar1 = (float)(int)uVar3;
    if ((int)uVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    unaff_ESI[0x7d] = (int)fVar1;
  }
  unaff_ESI[0x72] = 0;
  iVar2 = (uint)(iVar2 <= (int)uVar3) * 2 + -1;
  unaff_ESI[0x72] = iVar2;
  if ((iVar2 == -1) && ((int)uVar3 < unaff_ESI[0x8d])) {
LAB_005555ea:
    unaff_ESI[0x55] = unaff_ESI[0x55] | 0x40000;
    unaff_ESI[0x8d] = uVar3;
  }
  else {
    if (iVar2 == 1) {
      iVar2 = unaff_ESI[0x8d] + unaff_ESI[0x8c];
      fVar1 = (float)iVar2;
      if (iVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (fVar1 < (float)unaff_retaddr) {
        uVar3 = uVar3 - unaff_ESI[0x8c];
        goto LAB_005555ea;
      }
    }
    unaff_ESI[0x55] = unaff_ESI[0x55] & 0xfffbffff;
  }
  FUN_00558c20(unaff_ESI,1);
  FUN_00558d20();
  FUN_005554d0();
  return;
}

