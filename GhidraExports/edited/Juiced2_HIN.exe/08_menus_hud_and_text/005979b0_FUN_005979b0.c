// FUN_005979b0 at 005979b0

int FUN_005979b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *unaff_EDI;
  int local_10;
  byte local_c [4];
  undefined4 local_8;
  
  iVar3 = DAT_007adc90;
  if (*(int *)(DAT_007adc90 + 4) != 0) {
    iVar1 = *(int *)(DAT_007adc90 + 4);
    do {
      if (*(byte *)(iVar1 + 0x10) < *unaff_EDI) {
        iVar2 = *(int *)(iVar1 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar1 + 8);
        iVar3 = iVar1;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
  }
  if ((iVar3 != DAT_007adc90) && (*(byte *)(iVar3 + 0x10) <= *unaff_EDI)) {
    return iVar3 + 0x14;
  }
  local_c[0] = *unaff_EDI;
  local_8 = 0;
  FUN_00597b40(iVar3,local_c);
  return local_10 + 0x14;
}

