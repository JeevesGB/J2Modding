// FUN_0051a1eb at 0051a1eb

void FUN_0051a1eb(void)

{
  float *pfVar1;
  void *this;
  int iVar2;
  int unaff_ESI;
  float fVar3;
  float fVar4;
  
  this = DAT_007992a4;
  if ((((*(int *)(DAT_007a08e8 + 0x418) == 1) &&
       (iVar2 = FUN_004f61f2((int)DAT_007992a4), iVar2 != 0)) &&
      (iVar2 = FUN_004f6235(this,0), (int)*(char *)(DAT_007992b4 + 0x144) == *(int *)(iVar2 + 4)))
     && (1 < *(int *)((int)this + 4))) {
    fVar3 = *(float *)(unaff_ESI + (*DAT_007992a8 + 0x1ed) * 4) + 0.1;
    pfVar1 = (float *)(unaff_ESI + (*DAT_007992a8 + 0x1ed) * 4);
    *pfVar1 = fVar3;
    fVar4 = 0.0;
    if ((0.0 <= fVar3) && (fVar4 = 1.0, fVar3 <= 1.0)) {
      fVar4 = fVar3;
    }
    *pfVar1 = fVar4;
  }
  return;
}

