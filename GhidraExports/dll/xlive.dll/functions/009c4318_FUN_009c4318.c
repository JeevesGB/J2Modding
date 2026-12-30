// FUN_009c4318 at 009c4318

uint __fastcall FUN_009c4318(int param_1)

{
  uint uVar1;
  undefined4 local_8;
  
  *(undefined2 *)(param_1 + 0x30) = 0;
  local_8 = 0x17;
  uVar1 = FUN_00554117(*(undefined4 *)(param_1 + 0x2c),(undefined2 *)(param_1 + 0x30),&local_8);
  if (uVar1 == 0x3e5) {
    return 0x8000000a;
  }
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  return uVar1;
}

