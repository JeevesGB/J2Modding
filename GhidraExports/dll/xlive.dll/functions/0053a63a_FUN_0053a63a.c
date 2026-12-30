// FUN_0053a63a at 0053a63a

undefined4 FUN_0053a63a(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_664;
  uint local_660 [3];
  int local_654;
  uint local_650;
  undefined4 local_334;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_664 = 0;
  memset(local_660,0,0x64c);
  FUN_0053bdeb(param_1,1,&local_14);
  FUN_0053bdeb(param_1,2,&local_c);
  if (((param_2 == 0 && param_3 == 0) || ((param_2 == local_14 && (param_3 == local_10)))) ||
     ((param_2 == local_c && (param_3 == local_8)))) {
    uVar2 = FUN_0053a589(param_1);
  }
  else if ((param_3 & 0xffff0000) == 0x90000) {
    local_660[0] = -(uint)(param_4 != 0) & 0x80 | 0x20;
    local_664 = param_1;
    local_654 = param_2;
    local_650 = param_3;
    local_334 = 1;
    iVar1 = FUN_0053c1fb(param_1);
    iVar1 = FUN_00500eac((iVar1 != 0) + '\x02');
    if (iVar1 == 0) {
      uVar2 = 5;
    }
    else {
      uVar2 = FUN_0053831d(0xfe,0x21002,&local_664,0x650);
      uVar2 = FUN_0053972c(uVar2,0);
    }
  }
  else {
    uVar2 = 0x57;
  }
  return uVar2;
}

