// FUN_008fa582 at 008fa582

undefined4 __thiscall FUN_008fa582(int param_1,int param_2,undefined4 param_3)

{
  byte *pbVar1;
  int iVar2;
  int local_8;
  
  FUN_008f0cd4(param_1);
  pbVar1 = (byte *)FUN_008f6c69(param_3,&local_8);
  if ((pbVar1 != (byte *)0x0) &&
     ((param_2 == local_8 || ((local_8 == 2 && (iVar2 = FUN_008f7031(pbVar1), iVar2 != 0)))))) {
    if (pbVar1 != *(byte **)(param_1 + 0x44c)) {
      if (pbVar1[2] == 1) {
        if ((*pbVar1 & 4) == 0) goto LAB_008fa5d7;
        pbVar1[2] = 2;
      }
      if (pbVar1[2] == 2) {
        FUN_008fa4fd(param_2,pbVar1);
      }
    }
    FUN_008f15a5();
    return 0;
  }
LAB_008fa5d7:
  FUN_008f15a5();
  return 0x2726;
}

