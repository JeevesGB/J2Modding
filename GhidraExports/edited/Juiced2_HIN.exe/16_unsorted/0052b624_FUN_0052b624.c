// FUN_0052b624 at 0052b624

void FUN_0052b624(void)

{
  int iVar1;
  int unaff_EDI;
  float fVar2;
  float fVar3;
  undefined4 local_8;
  
  if (*(int *)(unaff_EDI + 0x20) != 0) {
    iVar1 = FUN_0056a1a0("MESSAGE1",0);
    FUN_0047f22c(iVar1 + 0x5c);
    fVar2 = *(float *)(unaff_EDI + 0x1c) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    *(float *)(unaff_EDI + 0x1c) = fVar2;
    fVar3 = 1.0;
    if ((fVar2 < 1.0) && ((1.0 <= fVar2 || (fVar3 = fVar2, fVar2 < 0.0)))) {
      fVar3 = 0.0;
    }
    local_8 = CONCAT13((char)(int)(fVar3 * 255.0),0xff0000);
    local_8 = CONCAT22(local_8._2_2_,0xff00);
    local_8 = CONCAT31(local_8._1_3_,0xff);
    FUN_0043346a(local_8);
    FUN_005649e0();
    if (fVar2 < 0.0) {
      *(undefined4 *)(unaff_EDI + 0x20) = 0;
      FUN_0047f22c(iVar1 + 0x5c);
    }
  }
  return;
}

