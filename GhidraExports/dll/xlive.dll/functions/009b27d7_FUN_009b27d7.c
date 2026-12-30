// FUN_009b27d7 at 009b27d7

int __thiscall FUN_009b27d7(int param_1,short param_2)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x26) & 1) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)(short)((param_2 - *(short *)(param_1 + 0x20)) + -1) / 7 + 1;
  }
  return iVar1;
}

