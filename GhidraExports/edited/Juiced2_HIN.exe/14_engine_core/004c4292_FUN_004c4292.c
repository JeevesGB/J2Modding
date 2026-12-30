// FUN_004c4292 at 004c4292

void __cdecl FUN_004c4292(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int *piVar2;
  int iVar3;
  int iVar4;
  int extraout_EDX;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  
  bVar1 = FUN_004c6e30();
  if (((((CONCAT31(extraout_var,bVar1) != 0) && (DAT_00799090 == 0)) && (3 < DAT_0079880c)) &&
      ((piVar2 = FUN_004c418e(param_1), piVar2 != DAT_007a92fc &&
       (iVar3 = FUN_004c4138(), iVar3 != 0)))) && ((float *)piVar2[0x10] != (float *)0x0)) {
    iVar3 = piVar2[0xe];
    pfVar5 = (float *)piVar2[0x10];
    pfVar6 = (float *)(piVar2 + 0x11);
    for (iVar4 = 0x13; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar6 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar6 = pfVar6 + 1;
    }
    if (iVar3 == 0) {
      piVar2[0x2a] = 0;
      iVar3 = FUN_004c4138();
      FUN_004c2dd8(extraout_EDX,iVar3);
    }
    else {
      fVar7 = (float)piVar2[0x11] - (float)piVar2[0xf];
      if (fVar7 <= 0.0) {
        return;
      }
      piVar2[0x2a] = (int)((float)piVar2[0x2a] - fVar7);
    }
    piVar2[0xe] = 1;
    piVar2[0xf] = piVar2[0x11];
    fVar7 = (float)piVar2[0x2a];
    fVar8 = -0.2;
    if ((-0.2 <= fVar7) && (fVar8 = 0.2, fVar7 <= 0.2)) {
      fVar8 = fVar7;
    }
    piVar2[0x2a] = (int)fVar8;
    piVar2[0x2a] = (int)(fVar8 * 0.96);
    FUN_004c26d3(fVar8 * 0.96);
  }
  return;
}

