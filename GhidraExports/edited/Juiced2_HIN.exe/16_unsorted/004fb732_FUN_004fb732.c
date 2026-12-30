// FUN_004fb732 at 004fb732

void FUN_004fb732(void)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  int in_EAX;
  int iVar4;
  float10 fVar5;
  float fVar6;
  
  if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
    FUN_00471556(*(float *)(*(int *)(*(int *)((int)*(float *)(in_EAX + 8) * 0x80 + 0x34 +
                                             DAT_007992a4) + 0x278) + 0x90));
    if (*(int *)(DAT_007992a8 + 0x18) == 9) {
      FUN_004f9ff8((int *)*DAT_007992b0,0x19,
                   (int)(float)**(int **)(*(int *)((int)*(float *)(in_EAX + 8) * 0x80 + 0x34 +
                                                  DAT_007992a4) + 0x274),0,0);
    }
  }
  if (*(int *)(DAT_007992a8 + 0x18) == 2) {
    FUN_004f6fc5(DAT_007992b4,(int *)((int)*(float *)(in_EAX + 8) * 0x80 + 8 + DAT_007992a4),1,0);
  }
  if (*(int *)(DAT_007992a8 + 0xc) != 0) {
    fVar1 = *(float *)(in_EAX + 8);
    iVar4 = *(int *)((int)fVar1 * 0x80 + 0x34 + DAT_007992a4);
    if (10000.0 < ABS(*(float *)(*(int *)(iVar4 + 0x270) + 0xa4) -
                      *(float *)(&DAT_007ded9c + (int)fVar1 * 4))) {
      iVar2 = *(int *)(iVar4 + 0x1a8);
      fVar6 = *(float *)(iVar2 + 0x10c0);
      fVar5 = FUN_0040d196(*(float *)(iVar2 + 0xe88) * *(float *)(iVar2 + 0xe88) +
                           *(float *)(iVar2 + 0xe84) * *(float *)(iVar2 + 0xe84) +
                           *(float *)(iVar2 + 0xe80) * *(float *)(iVar2 + 0xe80));
      fVar3 = (float10)DAT_0078bd18;
      *(float *)(&DAT_007ded9c + (int)fVar1 * 4) = *(float *)(*(int *)(iVar4 + 0x270) + 0xa4);
      if ((float10)DAT_007967f8 < fVar5 * fVar3) {
        fVar6 = fVar6 - 0.75;
        fVar1 = *(float *)(*(int *)(iVar4 + 0x1a8) + 0x10c4);
        if (0.0 <= fVar6) {
          if (fVar1 < fVar6) {
            fVar6 = fVar1;
          }
        }
        else {
          fVar6 = 0.0;
        }
        *(float *)(*(int *)(iVar4 + 0x1a8) + 0x10c0) = fVar6;
      }
    }
  }
  iVar4 = DAT_007992a4;
  *(undefined4 *)((int)*(float *)(in_EAX + 8) * 0x80 + 0x2c + DAT_007992a4) = 0;
  if ((*(int *)(DAT_007992a8 + 0x18) == 5) &&
     (iVar4 = iVar4 + (int)*(float *)(in_EAX + 8) * 0x80, *(int *)(*(int *)(iVar4 + 0x18) + 4) == 1)
     ) {
    FUN_004f7912(DAT_007992b4,iVar4 + 8,3);
    FUN_0040c113(0xffffffff);
  }
  return;
}

