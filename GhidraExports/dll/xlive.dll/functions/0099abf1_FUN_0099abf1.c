// FUN_0099abf1 at 0099abf1

int __fastcall FUN_0099abf1(int param_1)

{
  int iVar1;
  
  iVar1 = Ordinal_1083(param_1 + 4,0,1);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x114) + 6);
    if (-1 < iVar1) {
      return 0;
    }
  }
  else {
    iVar1 = Ordinal_1082(param_1 + 4);
  }
  return iVar1;
}

