// FUN_00546944 at 00546944

void FUN_00546944(void)

{
  undefined4 uVar1;
  HRESULT HVar2;
  DWORD DVar3;
  
  HVar2 = CoInitializeEx((LPVOID)0x0,0);
  do {
    do {
      DVar3 = WaitForSingleObject(DAT_00a6f8a4,0xffffffff);
      uVar1 = DAT_00a6f8c8;
      if (DAT_00a6f898 != 0) goto LAB_00546990;
    } while (DVar3 != 0);
    DAT_00a6f8c8 = 0;
    FUN_005458ac(uVar1);
    FUN_00544262();
  } while (DAT_00a6f898 == 0);
LAB_00546990:
  if ((HVar2 == 0) || (HVar2 == 1)) {
    CoUninitialize();
  }
  return;
}

