// FUN_0096d7d8 at 0096d7d8

void FUN_0096d7d8(undefined4 param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = FUN_0096d6df(param_1);
  if (iVar1 != 0) {
    DVar2 = GetTickCount();
    *(DWORD *)(iVar1 + 8) = DVar2 + 5000;
  }
  return;
}

