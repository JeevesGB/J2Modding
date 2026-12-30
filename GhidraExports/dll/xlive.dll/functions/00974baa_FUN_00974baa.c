// FUN_00974baa at 00974baa

undefined4 __fastcall FUN_00974baa(int param_1)

{
  DWORD DVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*(char *)(param_1 + 0x68) == '\0') {
    DVar1 = GetTickCount();
    do {
      iVar2 = FUN_0097482e(iVar4);
      if (iVar2 != 0) {
        return 0;
      }
      DVar3 = GetTickCount();
      if (0 < (int)(DVar3 - (DVar1 + 10000))) {
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while ((ushort)iVar4 < 100);
  }
  return 0;
}

