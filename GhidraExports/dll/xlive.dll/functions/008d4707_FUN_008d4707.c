// FUN_008d4707 at 008d4707

int FUN_008d4707(uint param_1)

{
  DWORD DVar1;
  int iVar2;
  
  DVar1 = GetTickCount();
  if (DVar1 < param_1) {
    iVar2 = (DVar1 - param_1) + -1;
  }
  else {
    iVar2 = DVar1 - param_1;
  }
  return iVar2;
}

