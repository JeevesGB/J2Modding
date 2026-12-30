// FUN_008f7c4d at 008f7c4d

undefined4 FUN_008f7c4d(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  int local_8;
  
  pbVar1 = (byte *)FUN_008f6c69(param_2,&local_8);
  if (((pbVar1 == (byte *)0x0) || ((*pbVar1 & 4) == 0)) || (param_1 != local_8)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(pbVar1 + 200);
    *(undefined4 *)(pbVar1 + 200) = param_3;
  }
  return uVar2;
}

