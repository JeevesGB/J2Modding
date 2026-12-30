// FUN_00897a2d at 00897a2d

void __thiscall FUN_00897a2d(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = FUN_0086b92a(1,0x19);
  uVar1 = 2;
  if (param_2 == 2) {
    param_2 = FUN_0086b92a(1,0x17);
    local_14 = FUN_0086b92a(1,0x1e);
    local_10 = FUN_0086b92a(1,0x1c);
    *(undefined4 *)(param_1 + 0x45c) = 7;
  }
  else if ((param_2 == 4) || (param_2 == 6)) {
    param_2 = FUN_0086b92a(1,0x15);
    local_14 = FUN_0086b92a(1,0x1d);
    local_10 = FUN_0086b92a(1,0x1a);
    *(undefined4 *)(param_1 + 0x45c) = 8;
  }
  else {
    param_2 = FUN_0086b92a(1,0x16);
    local_14 = FUN_0086b92a(1,0x1b);
    local_10 = FUN_0086b92a(1,0x1d);
    local_c = FUN_0086b92a(1,0x1a);
    uVar1 = 3;
    *(undefined4 *)(param_1 + 0x45c) = 9;
  }
  FUN_00501174(*(undefined4 *)(param_1 + 4),local_8,param_2,uVar1,&local_14,0,0,2);
  return;
}

