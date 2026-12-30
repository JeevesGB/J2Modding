// FUN_00679940 at 00679940

void FUN_00679940(int param_1,float *param_2,int param_3)

{
  float *pfVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  
  iVar3 = 0;
  iVar4 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2;
  if (0 < iVar4) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x2c) + iVar3 * 4 + 4);
      pfVar1 = param_2;
      if (-1 < iVar5) {
        pfVar1 = (float *)(iVar5 * 0x30 + unaff_EDI);
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0x2c) + iVar3 * 4) * 0x30;
      puVar2 = (undefined8 *)FUN_0040d4db((void *)(param_3 + iVar5),pfVar1);
      *(undefined8 *)(iVar5 + unaff_EDI) = *puVar2;
      *(undefined8 *)(iVar5 + 8 + unaff_EDI) = puVar2[1];
      *(undefined8 *)(iVar5 + 0x10 + unaff_EDI) = puVar2[2];
      *(undefined8 *)(iVar5 + 0x18 + unaff_EDI) = puVar2[3];
      *(undefined8 *)(iVar5 + 0x20 + unaff_EDI) = puVar2[4];
      iVar3 = iVar3 + 2;
      *(undefined8 *)(iVar5 + 0x28 + unaff_EDI) = puVar2[5];
    } while (iVar3 < iVar4);
  }
  return;
}

