// FUN_009ce07e at 009ce07e

int __thiscall FUN_009ce07e(int param_1,ushort param_2)

{
  int iVar1;
  
  iVar1 = FUN_009cdc98(&param_2);
  if (-1 < iVar1) {
    *(uint *)(param_1 + 4) = (uint)param_2;
    iVar1 = 0;
  }
  return iVar1;
}

