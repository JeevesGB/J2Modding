// FUN_0076b1e6 at 0076b1e6

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076b1e6(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0076adf8(param_1);
  iVar2 = (iVar1 + 7) / 8;
  iVar1 = iVar2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    *param_2 = (char)(*(uint *)(*param_1 + (iVar1 / 4) * 4) >> ((byte)(iVar1 % 4 << 3) & 0x1f));
    param_2 = param_2 + 1;
  }
  return iVar2;
}

