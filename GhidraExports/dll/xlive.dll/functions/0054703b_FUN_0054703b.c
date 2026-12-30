// FUN_0054703b at 0054703b

undefined4 FUN_0054703b(void)

{
  int iVar1;
  LPVOID pvVar2;
  
  iVar1 = FUN_00500492();
  if (iVar1 != 0) {
    pvVar2 = TlsGetValue(DAT_00a62a84);
    if (pvVar2 != (LPVOID)0x0) {
      return 1;
    }
  }
  return 0;
}

