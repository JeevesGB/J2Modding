// FUN_008c8e9b at 008c8e9b

void __fastcall FUN_008c8e9b(int param_1)

{
  int iVar1;
  int iVar2;
  WCHAR *pWVar3;
  WCHAR local_2c [18];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_008c7d49(2,0);
  if (-1 < iVar1) {
    pWVar3 = local_2c;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      pWVar3[0] = L'\0';
      pWVar3[1] = L'\0';
      pWVar3 = pWVar3 + 2;
    }
    *pWVar3 = L'\0';
    MultiByteToWideChar(0,0,(LPCSTR)(param_1 + 0x1f0),-1,local_2c,0x11);
    FUN_00508629(0x18,*(undefined4 *)(param_1 + 0x10),1,local_2c,0,0);
  }
  FUN_0045228a(iVar1);
  return;
}

