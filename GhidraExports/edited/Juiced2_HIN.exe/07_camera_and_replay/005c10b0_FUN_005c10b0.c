// FUN_005c10b0 at 005c10b0

void FUN_005c10b0(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float *unaff_ESI;
  int *unaff_EDI;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  if (unaff_EDI[0x4b] == 0) {
    fStack_44 = (float)(**(code **)(*unaff_EDI + 0x10))();
  }
  else {
    iVar5 = (**(code **)(*unaff_EDI + 0x10))();
    fStack_44 = (float)(iVar5 + -1);
  }
  fVar1 = (float)(int)fStack_44;
  if ((int)fStack_44 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  (**(code **)(*unaff_EDI + 0x14))(fVar1 * param_1);
  fStack_48 = 0.0;
  fStack_44 = 0.0;
  fStack_40 = 0.0;
  FUN_00401148(&fStack_48);
  fVar1 = unaff_ESI[1];
  fVar2 = *unaff_ESI;
  fVar3 = unaff_ESI[2];
  uVar4 = (uint)((uint)unaff_EDI[0x31] < (uint)unaff_EDI[0x32]);
  fStack_38 = (float)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x19);
  fStack_34 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x19) >> 0x20);
  fStack_30 = (float)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x1b);
  fStack_28 = (float)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x1d);
  fStack_18 = (float)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x21);
  fStack_24 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x1d) >> 0x20);
  fStack_14 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x21) >> 0x20);
  fStack_20 = (float)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x1f);
  fStack_10 = (float)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x23);
  *unaff_ESI = fVar2 * fStack_38 + fVar1 * fStack_34 + fVar3 * fStack_30 + fStack_48;
  unaff_ESI[1] = fVar2 * fStack_28 + fVar1 * fStack_24 + fVar3 * fStack_20 + fStack_44;
  unaff_ESI[2] = fVar2 * fStack_18 + fVar1 * fStack_14 + fVar3 * fStack_10 + fStack_40;
  return;
}

