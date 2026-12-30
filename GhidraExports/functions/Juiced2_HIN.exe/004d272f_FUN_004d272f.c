// FUN_004d272f at 004d272f

void FUN_004d272f(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                 int param_6)

{
  float *pfVar1;
  int iVar2;
  int unaff_ESI;
  float *unaff_EDI;
  undefined4 local_40 [3];
  undefined4 local_34 [3];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0040805f(unaff_EDI,&local_28);
  iVar2 = 0;
  if (0 < (int)(*(int *)(unaff_ESI + 0x194) - *(int *)(unaff_ESI + 400) & 0xfffffffcU)) {
    local_8 = CONCAT13(0xff,(undefined3)local_8);
    local_c = CONCAT13(0xff,(undefined3)local_c);
    do {
      local_10 = FUN_00553e50(unaff_ESI);
      FUN_004d1876();
      if (param_6 == 0) {
        pfVar1 = (float *)FUN_004d298d(local_40,param_1,param_2,param_3,param_4);
      }
      else {
        pfVar1 = (float *)FUN_004d2879(local_34,param_1,iVar2,param_5);
      }
      local_18 = pfVar1[1] * local_24;
      local_1c = local_28 + *pfVar1;
      local_14 = local_20 * pfVar1[2];
      if (255.0 < local_14) {
        local_14 = 255.0;
      }
      if (DAT_007954c4 <= local_1c) {
        local_1c = local_1c - DAT_007954c4;
      }
      if (local_1c <= 0.0) {
        local_1c = local_1c + DAT_007954c4;
      }
      FUN_0040816e(unaff_EDI,&local_1c);
      local_8 = CONCAT31(CONCAT21(CONCAT11(local_8._3_1_,(char)(int)*unaff_EDI),
                                  (char)(int)unaff_EDI[1]),(char)(int)unaff_EDI[2]);
      FUN_004d02f7(local_8);
      local_c = CONCAT31(CONCAT21(CONCAT11(local_c._3_1_,(char)(int)*unaff_EDI),
                                  (char)(int)unaff_EDI[1]),(char)(int)unaff_EDI[2]);
      FUN_004d0325(local_c);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_ESI + 0x194) - *(int *)(unaff_ESI + 400) >> 2);
  }
  return;
}

