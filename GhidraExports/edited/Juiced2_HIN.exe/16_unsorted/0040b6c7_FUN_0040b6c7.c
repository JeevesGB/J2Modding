// FUN_0040b6c7 at 0040b6c7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b6c7(undefined4 param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  byte *pbVar4;
  char *pcVar5;
  int *unaff_EDI;
  float fVar6;
  
  iVar3 = FUN_0040b489();
  if (iVar3 == 0) {
    iVar3 = FUN_0040b68c();
    if (iVar3 == 0) {
      fVar6 = *(float *)(*(int *)(DAT_007a08e8 + 0x370) + 0x58) * _DAT_00779048;
      bVar2 = FUN_00403845(param_1);
      if (CONCAT31(extraout_var,bVar2) != 0) {
        pcVar5 = (char *)(unaff_EDI[0x27] + -1);
        *pcVar5 = *pcVar5 + '\x01';
        pbVar4 = (byte *)(unaff_EDI[0x27] + -1);
        bVar1 = *pbVar4;
        if (bVar1 == 1) {
          iVar3 = (**(code **)(*unaff_EDI + 4))(0xffffffff,0xffffffff,fVar6,48000,0,0xf,0xf);
          unaff_EDI[4] = iVar3;
        }
        else if (10 < bVar1) {
          *pbVar4 = 0;
        }
      }
    }
  }
  return;
}

