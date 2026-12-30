// FUN_008fa02f at 008fa02f

undefined4 __thiscall FUN_008fa02f(int param_1,int param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  int local_8;
  
  FUN_008f0cd4(param_1);
  pbVar1 = (byte *)FUN_008f6c69(param_3,&local_8);
  if (((pbVar1 == (byte *)0x0) || (param_2 != local_8)) || (pbVar1 == *(byte **)(param_1 + 0x44c)))
  {
    FUN_008f15a5();
    return 0x2726;
  }
  if ((*pbVar1 & 0x83) == 0) {
    FUN_008f8c65(param_2,pbVar1,1);
  }
  else {
    if (pbVar1[2] == 1) {
      uVar2 = 0x2726;
      goto LAB_008fa094;
    }
    FUN_008f8b58(param_2,pbVar1,1);
  }
  uVar2 = 0;
LAB_008fa094:
  FUN_008f15a5();
  return uVar2;
}

