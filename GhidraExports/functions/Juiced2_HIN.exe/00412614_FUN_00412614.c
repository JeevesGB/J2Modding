// FUN_00412614 at 00412614

void FUN_00412614(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  float10 fVar6;
  float fVar7;
  
  iVar4 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(unaff_ESI + 0x10) * 4
                  );
  fVar1 = *(float *)(iVar4 + 0x234);
  fVar2 = *(float *)(iVar4 + 0x238);
  iVar5 = 0;
  fVar3 = *(float *)(iVar4 + 0x23c);
  if (*(int *)(iVar4 + 0x22c) == 0) {
    *(undefined4 *)(unaff_ESI + 0x468) = 0;
  }
  else {
    if (*(float *)(unaff_ESI + 0x470) < 1.0) {
      *(float *)(unaff_ESI + 0x470) =
           *(float *)(unaff_ESI + 0x30) / *(float *)(iVar4 + 0x230) + *(float *)(unaff_ESI + 0x470);
    }
    fVar6 = FUN_0040cd5e(*(float *)(unaff_ESI + 0x460) + 180.0,*(float *)(unaff_ESI + 0x464) + 180.0
                        );
    fVar7 = *(float *)(unaff_ESI + 0x46c) - *(float *)(unaff_ESI + 0x30);
    *(float *)(unaff_ESI + 0x468) = (float)(fVar6 - (float10)180.0);
    *(float *)(unaff_ESI + 0x46c) = fVar7;
    if (fVar7 < 0.0) {
      fVar6 = FUN_0040d723();
      *(undefined4 *)(unaff_ESI + 0x470) = 0;
      *(float *)(unaff_ESI + 0x46c) = (float)(fVar6 * (float10)fVar2 + (float10)fVar1);
      *(undefined4 *)(unaff_ESI + 0x460) = *(undefined4 *)(unaff_ESI + 0x464);
      do {
        fVar6 = FUN_0040d723();
        fVar1 = (float)(fVar6 * (float10)fVar3 - (float10)(fVar3 * 0.5));
        *(float *)(unaff_ESI + 0x464) = fVar1;
        if (10.0 < ABS(fVar1 - *(float *)(unaff_ESI + 0x460))) {
          return;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 100);
    }
  }
  return;
}

