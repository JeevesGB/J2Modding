// FUN_004e8469 at 004e8469

void FUN_004e8469(undefined4 param_1)

{
  LSTATUS LVar1;
  int iVar2;
  DWORD local_218 [2];
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_218[1] = 1;
  local_218[0] = 0x104;
  LVar1 = SHGetValueW((HKEY)0x80000001,L"Software\\Classes\\Software\\Microsoft\\XLive",
                      L"DLCBasePath",local_218 + 1,local_210,local_218);
  if (LVar1 == 0) {
    iVar2 = FUN_004e7c99(local_210);
  }
  else {
    if ((LVar1 != 2) || (iVar2 = FUN_004e7d37(local_210), iVar2 < 0)) goto LAB_004e8517;
    iVar2 = FUN_004e7d9a(local_210);
  }
  if (-1 < iVar2) {
    FID_conflict__StringCchCopyW_12(param_1,0x104,local_210);
  }
LAB_004e8517:
  FUN_0045228a();
  return;
}

