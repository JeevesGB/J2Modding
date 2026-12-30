// FUN_00904ae6 at 00904ae6

int FUN_00904ae6(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  uint uVar1;
  int iVar2;
  
  if ((param_2 == 0) || ((char)param_2 != '\0')) {
    uVar1 = param_5 | 2;
    if ((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) {
      uVar1 = param_5 | 0x20000002;
    }
  }
  else {
    iVar2 = FUN_008fe42e(param_3,param_4);
    uVar1 = param_5 | iVar2 << 0x11 | 5U;
    iVar2 = FUN_008f7e54(*(undefined4 *)(param_1 + 8),param_2,1);
    if (iVar2 != 0) {
      uVar1 = uVar1 | 0x10000;
    }
  }
  param_5 = uVar1;
  iVar2 = FUN_008f6223(*(undefined4 *)(param_1 + 8),0x6d54454e,param_5,param_6,0,param_7,param_8,
                       param_9,0);
  if (iVar2 != 0) {
    FUN_008fe391(param_3,param_4);
  }
  return iVar2;
}

