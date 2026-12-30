// FUN_00417e61 at 00417e61

void FUN_00417e61(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  int *unaff_ESI;
  
  if ((((((*(int *)(DAT_007a08e8 + 0x3c4) != 2) && (*(int *)(DAT_007a08e8 + 0x3c4) != 3)) &&
        (iVar2 = *(int *)(DAT_007a08e8 + 0x41c), iVar2 != 0xb)) && ((iVar2 != 7 && (iVar2 != 8))))
      && ((*unaff_ESI != 8 && (*(int *)(DAT_007a08e8 + 0x428) == 0)))) &&
     (((*unaff_ESI == 0 || (param_3 != 0)) &&
      ((*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) != 0 ||
       ((pfVar1 = (float *)(*(int *)(*(int *)(param_1 * 0x80 + 0x34 + DAT_007992a4) + 0x270) + 0x164
                           ), 8.0 < *pfVar1 || *pfVar1 == 8.0 ||
        (*(int *)(DAT_007992a8 + 0x34) != 0)))))))) {
    FUN_004098a1(1);
    FUN_004098d0(1);
    unaff_ESI[1] = 0;
    *unaff_ESI = 3;
    FUN_00417d0c(param_1);
    if (param_2 != 0) {
      FUN_0044ec58(*(void **)(DAT_007a08e8 + 0x5c),0,0);
    }
  }
  return;
}

