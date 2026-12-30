// FUN_009956bd at 009956bd

void FUN_009956bd(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 local_108;
  undefined1 local_106 [254];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_108 = 0;
  memset(local_106,0,0xfe);
  FUN_009980da(&local_108,0x80,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_2);
  uVar1 = FUN_005453ee(1);
  if (param_3 == 0) {
    uVar2 = FUN_00980310(*(undefined4 *)(param_1 + 0x10),&local_108,0);
  }
  else {
    uVar2 = FUN_009807bf(*(undefined4 *)(param_1 + 0x10),&local_108,param_4,param_3,0);
  }
  FUN_00992ab2(0,uVar2);
  FUN_005453ee(uVar1);
  FUN_0045228a();
  return;
}

