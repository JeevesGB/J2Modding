// FUN_0098d2ed at 0098d2ed

void __thiscall FUN_0098d2ed(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined1 local_18;
  int local_10;
  char local_5;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    return;
  }
  iVar2 = 0;
  if ((*(int *)(param_1 + 8) == 0) && (*(int *)(param_1 + 0xc) == 0)) {
    return;
  }
  iVar1 = FUN_0055baf8(&local_5);
  if (iVar1 < 0) {
    return;
  }
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar1 = FUN_0098d27c(0xfffe07d1);
    if (iVar1 == 0) {
      return;
    }
    iVar2 = FUN_0099e5bd();
  }
  if (iVar1 == 0) {
    return;
  }
  if (-1 < iVar2) {
    iVar2 = FUN_0099b0ca(iVar1,0x10040005,local_30);
    if (local_5 == '\0') {
      if (-1 < iVar2) {
        FUN_0098c5cd(local_10);
      }
    }
    else {
      if (iVar2 < 0) {
        local_20 = 0x10040005;
        local_18 = 1;
      }
      else if (local_10 == local_5) goto LAB_0098d39e;
      local_10 = (int)local_5;
      FUN_0099b7df(iVar1,local_30,1,1);
    }
  }
LAB_0098d39e:
  if (param_2 == 0) {
    FUN_0099d22f();
    FUN_0099e5f6();
  }
  return;
}

