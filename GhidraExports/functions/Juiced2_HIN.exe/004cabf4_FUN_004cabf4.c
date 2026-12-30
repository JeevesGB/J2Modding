// FUN_004cabf4 at 004cabf4

int FUN_004cabf4(uint param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_004cabe0(0);
  iVar2 = *piVar1;
  if (param_1 <= (uint)(piVar1[1] - iVar2 >> 6)) {
    iVar2 = param_1 * 0x40 + iVar2;
  }
  return iVar2;
}

