// FUN_008f7be8 at 008f7be8

undefined4 __thiscall
FUN_008f7be8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  int local_8;
  
  FUN_008f0cd4(param_1);
  pbVar1 = (byte *)FUN_008f6c69(param_3,&local_8);
  if (((pbVar1 == (byte *)0x0) || ((*pbVar1 & 4) == 0)) || ((param_2 != local_8 && (local_8 != 2))))
  {
    FUN_008f15a5();
    uVar2 = 0x2726;
  }
  else {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(pbVar1 + 0xbc);
    }
    FUN_008f15a5();
    uVar2 = 0;
  }
  return uVar2;
}

