// FUN_0065faf0 at 0065faf0

void FUN_0065faf0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 *in_EAX;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *(undefined4 *)(param_1 + 0xea0) = *in_EAX;
  *(undefined4 *)(param_1 + 0xea4) = in_EAX[1];
  pfVar1 = (float *)(param_1 + 0xe30);
  *(undefined4 *)(param_1 + 0xea8) = in_EAX[2];
  FUN_005a75b0();
  fVar2 = *(float *)(param_1 + 0xe34);
  fVar3 = *pfVar1;
  fVar6 = *(float *)(param_1 + 0xe38);
  fVar5 = *(float *)(param_1 + 0xe3c);
  fVar4 = 1.0 / (SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar6 * fVar6 + fVar5 * fVar5) + 1.1920929e-07
                );
  fVar5 = fVar5 * fVar4;
  *(float *)(param_1 + 0xe3c) = fVar5;
  fVar6 = fVar6 * fVar4;
  *(float *)(param_1 + 0xe38) = fVar6;
  *(float *)(param_1 + 0xe34) = fVar2 * fVar4;
  *pfVar1 = fVar3 * fVar4;
  *(float *)(param_1 + 0xdbc) = 1.0 - (fVar6 * fVar6 + fVar5 * fVar5) * 2.0;
  *(float *)(param_1 + 0xdc0) =
       (*(float *)(param_1 + 0xe34) * *(float *)(param_1 + 0xe38) -
       *(float *)(param_1 + 0xe3c) * *pfVar1) * 2.0;
  *(float *)(param_1 + 0xdc4) =
       (*(float *)(param_1 + 0xe38) * *pfVar1 +
       *(float *)(param_1 + 0xe34) * *(float *)(param_1 + 0xe3c)) * 2.0;
  *(float *)(param_1 + 0xdcc) =
       (*(float *)(param_1 + 0xe3c) * *pfVar1 +
       *(float *)(param_1 + 0xe34) * *(float *)(param_1 + 0xe38)) * 2.0;
  *(float *)(param_1 + 0xdd0) =
       1.0 - (*(float *)(param_1 + 0xe34) * *(float *)(param_1 + 0xe34) +
             *(float *)(param_1 + 0xe3c) * *(float *)(param_1 + 0xe3c)) * 2.0;
  *(float *)(param_1 + 0xdd4) =
       (*(float *)(param_1 + 0xe3c) * *(float *)(param_1 + 0xe38) -
       *(float *)(param_1 + 0xe34) * *pfVar1) * 2.0;
  *(float *)(param_1 + 0xddc) =
       (*(float *)(param_1 + 0xe34) * *(float *)(param_1 + 0xe3c) -
       *(float *)(param_1 + 0xe38) * *pfVar1) * 2.0;
  *(float *)(param_1 + 0xde0) =
       (*(float *)(param_1 + 0xe3c) * *(float *)(param_1 + 0xe38) +
       *(float *)(param_1 + 0xe34) * *pfVar1) * 2.0;
  *(undefined4 *)(param_1 + 0xdc8) = 0;
  *(undefined4 *)(param_1 + 0xdd8) = 0;
  *(undefined4 *)(param_1 + 0xde8) = 0;
  *(float *)(param_1 + 0xde4) =
       1.0 - (*(float *)(param_1 + 0xe34) * *(float *)(param_1 + 0xe34) +
             *(float *)(param_1 + 0xe38) * *(float *)(param_1 + 0xe38)) * 2.0;
  fVar2 = *(float *)(param_1 + 0xdd8);
  fVar3 = *(float *)(param_1 + 0xdc8);
  fVar6 = *(float *)(param_1 + 0xde8);
  *(ulonglong *)(param_1 + 0xdec) =
       CONCAT44(*(float *)(param_1 + 0xdcc),*(float *)(param_1 + 0xdbc));
  *(ulonglong *)(param_1 + 0xdf4) =
       CONCAT44(-0.0 - (fVar6 * *(float *)(param_1 + 0xddc) + fVar2 * *(float *)(param_1 + 0xdcc) +
                       fVar3 * *(float *)(param_1 + 0xdbc)),*(float *)(param_1 + 0xddc));
  *(ulonglong *)(param_1 + 0xdfc) =
       CONCAT44(*(undefined4 *)(param_1 + 0xdd0),*(float *)(param_1 + 0xdc0));
  *(ulonglong *)(param_1 + 0xe04) =
       CONCAT44(-0.0 - (fVar6 * *(float *)(param_1 + 0xde0) + fVar2 * *(float *)(param_1 + 0xdd0) +
                       fVar3 * *(float *)(param_1 + 0xdc0)),*(undefined4 *)(param_1 + 0xde0));
  *(ulonglong *)(param_1 + 0xe0c) =
       CONCAT44(*(undefined4 *)(param_1 + 0xdd4),*(undefined4 *)(param_1 + 0xdc4));
  *(ulonglong *)(param_1 + 0xe14) =
       CONCAT44(-0.0 - (fVar6 * *(float *)(param_1 + 0xde4) + fVar2 * *(float *)(param_1 + 0xdd4) +
                       fVar3 * *(float *)(param_1 + 0xdc4)),*(undefined4 *)(param_1 + 0xde4));
  return;
}

