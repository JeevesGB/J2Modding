// FUN_008f8fcc at 008f8fcc

undefined4 __thiscall FUN_008f8fcc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  uVar3 = 1;
  if ((param_3 == 0) || ((char)param_3 != '\0')) {
LAB_008f9069:
    if ((param_4 != 0) && (iVar2 = FUN_008fd754(), iVar2 == 0)) {
      FUN_008f0cd4(param_1);
      iVar2 = FUN_008f7dc0(param_2,param_3);
      if (iVar2 == 0) goto LAB_008f9021;
      FUN_008f15a5();
    }
    uVar3 = 0;
  }
  else {
    FUN_008f0cd4(param_1);
    pbVar1 = (byte *)FUN_008f6c69(param_3,&local_8);
    if (pbVar1 == (byte *)0x0) {
      FUN_008f15a5();
      return 1;
    }
    if (((pbVar1[2] != 1) &&
        ((param_2 == local_8 || ((local_8 == 2 && (iVar2 = FUN_008f7031(pbVar1), iVar2 != 0)))))) &&
       (((*pbVar1 & 0x81) == 0 || (DAT_00ab5564 != 0)))) {
      FUN_008f7077(pbVar1,&param_3,0);
      FUN_008f15a5();
      goto LAB_008f9069;
    }
LAB_008f9021:
    FUN_008f15a5();
  }
  return uVar3;
}

