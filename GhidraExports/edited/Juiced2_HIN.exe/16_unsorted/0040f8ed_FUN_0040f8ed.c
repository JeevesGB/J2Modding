// FUN_0040f8ed at 0040f8ed

void FUN_0040f8ed(int param_1,float param_2)

{
  int iVar1;
  float *unaff_EDI;
  float fVar2;
  
  FUN_005c1210(param_2,unaff_EDI);
  FUN_004320d2();
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(param_1 + 0x10) * 4);
  fVar2 = 1.0 - param_2;
  *unaff_EDI = (*(float *)(iVar1 + 4) * fVar2 + *(float *)(iVar1 + 0x18) * param_2) * 100.0 +
               *unaff_EDI;
  unaff_EDI[1] = (*(float *)(iVar1 + 8) * fVar2 + *(float *)(iVar1 + 0x1c) * param_2) * 100.0 +
                 unaff_EDI[1];
  unaff_EDI[2] = (*(float *)(iVar1 + 0xc) * fVar2 + *(float *)(iVar1 + 0x20) * param_2) * 100.0 +
                 unaff_EDI[2];
  return;
}

