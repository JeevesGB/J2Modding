// FUN_008fa633 at 008fa633

void __thiscall FUN_008fa633(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_2 + -0x34;
  iVar1 = FUN_008f6199(iVar3);
  if (iVar1 != 0) {
    iVar1 = ((iVar1 - param_1) + -0x120 >> 7) + 1;
    if (*(char *)(param_2 + -0x31) == '\0') {
      FUN_008f8b58(iVar1,iVar3,0);
    }
    else {
      *(char *)(param_2 + -0x31) = *(char *)(param_2 + -0x31) + -1;
      uVar2 = FUN_008f627d(iVar1,iVar3);
      FUN_008fe5bc(param_2,(uVar2 & 0xff) * 5 + *(int *)(param_1 + 0x48));
      if (*(char *)(param_2 + -0x32) == '\b') {
        FUN_008f898f(iVar1,iVar3);
      }
      else if (*(char *)(param_2 + -0x32) == '\x05') {
        FUN_008f8718(iVar1,iVar3,0x530a,*(int *)(param_1 + 0xa0c) + 0x920,0x128,0,0);
      }
      else {
        FUN_008fa4fd(iVar1,iVar3);
      }
    }
  }
  return;
}

