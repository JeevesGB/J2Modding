// FUN_004f25f0 at 004f25f0

int FUN_004f25f0(int param_1,int param_2)

{
  ushort uVar1;
  
  if ((param_2 != 0) && (uVar1 = *(ushort *)(param_1 + -2 + param_2 * 2), 0xffc < (uVar1 & 0xfff)))
  {
    return 0x1000 - (uVar1 & 0xfff);
  }
  return 0;
}

