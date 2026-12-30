// FUN_005c1260 at 005c1260

void FUN_005c1260(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *unaff_ESI;
  int *unaff_EDI;
  float fStack_30;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  (**(code **)(*unaff_EDI + 0x18))(param_1);
  fVar1 = unaff_ESI[1];
  fVar2 = unaff_ESI[2];
  uVar4 = (uint)((uint)unaff_EDI[0x31] < (uint)unaff_EDI[0x32]);
  fVar3 = *unaff_ESI;
  fStack_30 = (float)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x1b);
  fStack_28 = (float)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x1d);
  fStack_18 = (float)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x21);
  fStack_24 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x1d) >> 0x20);
  fStack_14 = (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x21) >> 0x20);
  fStack_20 = (float)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x1f);
  fStack_10 = (float)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x23);
  *unaff_ESI = fVar3 * (float)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x19) +
               fVar1 * (float)((ulonglong)*(undefined8 *)(unaff_EDI + uVar4 * 0xc + 0x19) >> 0x20) +
               fVar2 * fStack_30;
  unaff_ESI[1] = fVar3 * fStack_28 + fVar1 * fStack_24 + fVar2 * fStack_20;
  unaff_ESI[2] = fVar3 * fStack_18 + fVar1 * fStack_14 + fVar2 * fStack_10;
  return;
}

