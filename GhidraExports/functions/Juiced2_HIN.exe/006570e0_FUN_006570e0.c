// FUN_006570e0 at 006570e0

void __fastcall FUN_006570e0(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  code *pcVar12;
  int *unaff_ESI;
  float *unaff_EDI;
  
  pcVar12 = *(code **)(*unaff_ESI + 0x14);
  unaff_ESI[0x3ae] = 0;
  unaff_ESI[0x3ad] = 0;
  unaff_ESI[0x3ac] = 0;
  unaff_ESI[0x3b2] = 0;
  unaff_ESI[0x3b1] = 0;
  unaff_ESI[0x3b0] = 0;
  (*pcVar12)(param_1,param_1);
  unaff_EDI[0xc] = (float)unaff_ESI[0x398];
  unaff_EDI[0xd] = (float)unaff_ESI[0x399];
  unaff_EDI[0xe] = (float)unaff_ESI[0x39a];
  fVar1 = (float)unaff_ESI[0x3ae];
  fVar2 = (float)unaff_ESI[0x3ad];
  fVar3 = (float)unaff_ESI[0x3ac];
  fVar4 = (float)unaff_ESI[0x370];
  fVar5 = (float)unaff_ESI[0x371];
  fVar6 = (float)unaff_ESI[0x36f];
  fVar7 = (float)unaff_ESI[0x372];
  fVar8 = (float)unaff_ESI[0x377];
  fVar9 = (float)unaff_ESI[0x378];
  fVar10 = (float)unaff_ESI[0x379];
  fVar11 = (float)unaff_ESI[0x37a];
  unaff_EDI[0x11] =
       (float)unaff_ESI[0x373] * fVar3 + (float)unaff_ESI[0x374] * fVar2 +
       (float)unaff_ESI[0x375] * fVar1 + (float)unaff_ESI[0x376];
  unaff_EDI[0x12] = fVar8 * fVar3 + fVar9 * fVar2 + fVar10 * fVar1 + fVar11;
  unaff_EDI[0x10] = fVar4 * fVar2 + fVar5 * fVar1 + fVar3 * fVar6 + fVar7;
  fVar1 = (float)unaff_ESI[0x38f];
  fVar2 = (float)unaff_ESI[0x39c];
  fVar3 = (float)unaff_ESI[0x38c];
  fVar4 = (float)unaff_ESI[0x38d];
  fVar5 = (float)unaff_ESI[0x38e];
  fVar6 = (float)unaff_ESI[0x39d];
  fVar7 = (float)unaff_ESI[0x39e];
  fVar8 = (float)unaff_ESI[0x39c];
  fVar9 = (float)unaff_ESI[0x39e];
  fVar10 = (float)unaff_ESI[0x39d];
  *unaff_EDI = (((fVar3 * 0.0 - fVar4 * fVar2) - fVar5 * fVar6) - fVar1 * (float)unaff_ESI[0x39e]) *
               0.5;
  unaff_EDI[1] = ((fVar1 * fVar6 + fVar3 * fVar2 + fVar4 * 0.0) - fVar5 * fVar7) * 0.5;
  unaff_EDI[3] = ((fVar5 * fVar8 + fVar3 * fVar9 + fVar1 * 0.0) - fVar4 * fVar10) * 0.5;
  unaff_EDI[2] = ((fVar4 * fVar7 + fVar3 * fVar6 + fVar5 * 0.0) - fVar1 * fVar8) * 0.5;
  fVar1 = (float)unaff_ESI[0x3b1];
  fVar2 = (float)unaff_ESI[0x3b2];
  fVar3 = (float)unaff_ESI[0x3b0];
  unaff_ESI[0x3b4] =
       (int)((float)unaff_ESI[0x370] * fVar1 + (float)unaff_ESI[0x371] * fVar2 +
             (float)unaff_ESI[0x36f] * fVar3 + (float)unaff_ESI[0x372]);
  unaff_ESI[0x3b5] =
       (int)((float)unaff_ESI[0x373] * fVar3 + (float)unaff_ESI[0x374] * fVar1 +
             (float)unaff_ESI[0x375] * fVar2 + (float)unaff_ESI[0x376]);
  unaff_ESI[0x3b6] =
       (int)((float)unaff_ESI[0x377] * fVar3 + (float)unaff_ESI[0x378] * fVar1 +
             (float)unaff_ESI[0x379] * fVar2 + (float)unaff_ESI[0x37a]);
  unaff_EDI[0x14] = (float)unaff_ESI[0x3b4];
  unaff_EDI[0x15] = (float)unaff_ESI[0x3b5];
  unaff_EDI[0x16] = (float)unaff_ESI[0x3b6];
  return;
}

