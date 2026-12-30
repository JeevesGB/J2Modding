// FUN_008fdd3d at 008fdd3d

uint __fastcall FUN_008fdd3d(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if ((uVar1 & 0x10000) != 0) {
    return uVar1 >> 5 & 0x7f0;
  }
  return uVar1 >> 5 & 0x7f8;
}

