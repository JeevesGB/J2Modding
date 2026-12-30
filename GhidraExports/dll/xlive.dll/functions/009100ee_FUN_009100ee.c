// FUN_009100ee at 009100ee

uint __fastcall FUN_009100ee(uint param_1)

{
  uint uVar1;
  uint local_c;
  uint local_8;
  
  local_c = param_1;
  local_8 = param_1;
  uVar1 = FUN_0053bdeb(*(undefined4 *)(param_1 + 0x2c),2,&local_c);
  if (-1 < (int)uVar1) {
    if ((local_8 & 0xffff0000) == 0x90000) {
      uVar1 = FUN_0097a5c7(local_c,local_8,*(undefined4 *)(param_1 + 0x30),
                           *(undefined4 *)(param_1 + 0x34),0x10,param_1 + 0x38,param_1 + 8);
      if (uVar1 == 0x3e5) {
        uVar1 = 0x8000000a;
      }
      else if (0 < (int)uVar1) {
        uVar1 = uVar1 & 0xffff | 0x80070000;
      }
    }
    else {
      uVar1 = 0x80070057;
    }
  }
  return uVar1;
}

