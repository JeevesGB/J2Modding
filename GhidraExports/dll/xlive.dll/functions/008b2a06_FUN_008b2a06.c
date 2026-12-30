// FUN_008b2a06 at 008b2a06

uint __fastcall FUN_008b2a06(int param_1)

{
  uint uVar1;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  uVar1 = FUN_0053bdeb(*(undefined4 *)(param_1 + 0x2c),2,&local_c);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_008b297c(local_c,local_8,*(undefined4 *)(param_1 + 0x30),0x32,param_1 + 0x34,
                         param_1 + 8);
    if (uVar1 == 0x3e5) {
      uVar1 = 0x8000000a;
    }
    else if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
  }
  return uVar1;
}

