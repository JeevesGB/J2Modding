// FUN_00500492 at 00500492

undefined4 FUN_00500492(void)

{
  LPVOID pvVar1;
  int local_c;
  int local_8;
  
  pvVar1 = TlsGetValue(DAT_00a62a84);
  if (pvVar1 != (LPVOID)0x0) {
    FUN_004ffec6(2,&local_8);
    FUN_004ffec6(3,&local_c);
    if ((local_8 != 0) || (local_c != 0)) {
      return 1;
    }
  }
  return 0;
}

