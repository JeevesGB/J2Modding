// FUN_0065eea0 at 0065eea0

void FUN_0065eea0(void)

{
  float fVar1;
  float fVar2;
  undefined8 *in_EAX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  int unaff_ESI;
  float fVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  ulonglong uVar7;
  
  *(undefined8 *)(unaff_ESI + 0xe30) = *in_EAX;
  *(undefined8 *)(unaff_ESI + 0xe38) = in_EAX[1];
  fVar1 = *(float *)(unaff_ESI + 0xe34);
  fVar2 = *(float *)(unaff_ESI + 0xe30);
  fVar6 = *(float *)(unaff_ESI + 0xe38);
  fVar5 = *(float *)(unaff_ESI + 0xe3c);
  fVar3 = 1.0 / (SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar6 * fVar6 + fVar5 * fVar5) + 1.1920929e-07
                );
  fVar5 = fVar5 * fVar3;
  *(float *)(unaff_ESI + 0xe3c) = fVar5;
  fVar6 = fVar6 * fVar3;
  *(float *)(unaff_ESI + 0xe38) = fVar6;
  *(float *)(unaff_ESI + 0xe34) = fVar1 * fVar3;
  *(float *)(unaff_ESI + 0xe30) = fVar2 * fVar3;
  *(float *)(unaff_ESI + 0xdbc) = 1.0 - (fVar6 * fVar6 + fVar5 * fVar5) * 2.0;
  *(float *)(unaff_ESI + 0xdc0) =
       (*(float *)(unaff_ESI + 0xe34) * *(float *)(unaff_ESI + 0xe38) -
       *(float *)(unaff_ESI + 0xe30) * *(float *)(unaff_ESI + 0xe3c)) * 2.0;
  *(float *)(unaff_ESI + 0xdc4) =
       (*(float *)(unaff_ESI + 0xe30) * *(float *)(unaff_ESI + 0xe38) +
       *(float *)(unaff_ESI + 0xe34) * *(float *)(unaff_ESI + 0xe3c)) * 2.0;
  *(float *)(unaff_ESI + 0xdcc) =
       (*(float *)(unaff_ESI + 0xe30) * *(float *)(unaff_ESI + 0xe3c) +
       *(float *)(unaff_ESI + 0xe34) * *(float *)(unaff_ESI + 0xe38)) * 2.0;
  *(float *)(unaff_ESI + 0xdd0) =
       1.0 - (*(float *)(unaff_ESI + 0xe34) * *(float *)(unaff_ESI + 0xe34) +
             *(float *)(unaff_ESI + 0xe3c) * *(float *)(unaff_ESI + 0xe3c)) * 2.0;
  *(float *)(unaff_ESI + 0xdd4) =
       (*(float *)(unaff_ESI + 0xe3c) * *(float *)(unaff_ESI + 0xe38) -
       *(float *)(unaff_ESI + 0xe30) * *(float *)(unaff_ESI + 0xe34)) * 2.0;
  *(float *)(unaff_ESI + 0xddc) =
       (*(float *)(unaff_ESI + 0xe34) * *(float *)(unaff_ESI + 0xe3c) -
       *(float *)(unaff_ESI + 0xe30) * *(float *)(unaff_ESI + 0xe38)) * 2.0;
  *(float *)(unaff_ESI + 0xde0) =
       (*(float *)(unaff_ESI + 0xe3c) * *(float *)(unaff_ESI + 0xe38) +
       *(float *)(unaff_ESI + 0xe30) * *(float *)(unaff_ESI + 0xe34)) * 2.0;
  *(undefined4 *)(unaff_ESI + 0xdc8) = 0;
  *(undefined4 *)(unaff_ESI + 0xdd8) = 0;
  *(undefined4 *)(unaff_ESI + 0xde8) = 0;
  *(float *)(unaff_ESI + 0xde4) =
       1.0 - (*(float *)(unaff_ESI + 0xe34) * *(float *)(unaff_ESI + 0xe34) +
             *(float *)(unaff_ESI + 0xe38) * *(float *)(unaff_ESI + 0xe38)) * 2.0;
  fVar1 = *(float *)(unaff_ESI + 0xdd8);
  fVar2 = *(float *)(unaff_ESI + 0xdc8);
  fVar6 = *(float *)(unaff_ESI + 0xde8);
  *(ulonglong *)(unaff_ESI + 0xdec) =
       CONCAT44(*(float *)(unaff_ESI + 0xdcc),*(float *)(unaff_ESI + 0xdbc));
  *(ulonglong *)(unaff_ESI + 0xdf4) =
       CONCAT44(-0.0 - (fVar6 * *(float *)(unaff_ESI + 0xddc) +
                        fVar1 * *(float *)(unaff_ESI + 0xdcc) +
                       fVar2 * *(float *)(unaff_ESI + 0xdbc)),*(float *)(unaff_ESI + 0xddc));
  *(ulonglong *)(unaff_ESI + 0xdfc) =
       CONCAT44(*(undefined4 *)(unaff_ESI + 0xdd0),*(float *)(unaff_ESI + 0xdc0));
  *(ulonglong *)(unaff_ESI + 0xe04) =
       CONCAT44(-0.0 - (fVar6 * *(float *)(unaff_ESI + 0xde0) +
                        fVar1 * *(float *)(unaff_ESI + 0xdd0) +
                       fVar2 * *(float *)(unaff_ESI + 0xdc0)),*(undefined4 *)(unaff_ESI + 0xde0));
  *(ulonglong *)(unaff_ESI + 0xe0c) =
       CONCAT44(*(undefined4 *)(unaff_ESI + 0xdd4),*(undefined4 *)(unaff_ESI + 0xdc4));
  *(ulonglong *)(unaff_ESI + 0xe14) =
       CONCAT44(-0.0 - (fVar6 * *(float *)(unaff_ESI + 0xde4) +
                        fVar1 * *(float *)(unaff_ESI + 0xdd4) +
                       fVar2 * *(float *)(unaff_ESI + 0xdc4)),*(undefined4 *)(unaff_ESI + 0xde4));
  dVar4 = (double)*(float *)(unaff_ESI + 0xe10);
  uVar7 = FUN_006d3ca2();
  *(float *)(unaff_ESI + 0xea0) = -0.0 - (float)dVar4;
  dVar4 = (double)*(float *)(unaff_ESI + 0xe0c);
  FUN_006d357a(extraout_ECX,(int)(uVar7 >> 0x20));
  *(float *)(unaff_ESI + 0xea4) = (float)dVar4;
  dVar4 = (double)*(float *)(unaff_ESI + 0xdf0);
  FUN_006d357a(extraout_ECX_00,extraout_EDX);
  *(float *)(unaff_ESI + 0xea8) = (float)dVar4;
  return;
}

