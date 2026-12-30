// FUN_00975a91 at 00975a91

uint __thiscall FUN_00975a91(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x31c) == 0) {
    uVar1 = 0x10dd;
  }
  else {
    uVar1 = FID_conflict__StringCchCopyW_12(param_2,param_3,param_1);
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 & 0xffff;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

