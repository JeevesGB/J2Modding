// FUN_00413b24 at 00413b24

void FUN_00413b24(void)

{
  int iVar1;
  int unaff_EDI;
  float local_44;
  float local_40;
  float local_3c;
  float local_34 [2];
  float local_2c;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_14;
  float local_10;
  undefined4 local_c;
  
  if (*(int *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                       *(int *)(unaff_EDI + 0x10) * 4) + 0x210) != 0) {
    iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
    FUN_0040e148(iVar1);
    local_24 = *(undefined4 *)(unaff_EDI + 0x1f0);
    local_1c = *(undefined4 *)(unaff_EDI + 0x210);
    local_20 = local_40 + DAT_007967f8;
    local_14 = *(undefined4 *)(unaff_EDI + 0x354);
    local_c = *(undefined4 *)(unaff_EDI + 0x374);
    local_10 = local_20;
    iVar1 = FUN_006292f0(&local_24,&local_14,&local_44,0xff,local_34);
    if (iVar1 != 0) {
      FUN_00418660();
      *(float *)(unaff_EDI + 0x1f0) = local_34[0] * 5.0 + local_44;
      *(float *)(unaff_EDI + 0x210) = local_3c + local_2c * 5.0;
    }
  }
  return;
}

