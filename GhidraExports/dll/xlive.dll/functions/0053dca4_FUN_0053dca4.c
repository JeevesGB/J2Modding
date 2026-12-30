// FUN_0053dca4 at 0053dca4

void FUN_0053dca4(undefined4 *param_1)

{
  int iVar1;
  int local_420;
  int local_41c;
  wchar_t local_418 [260];
  wchar_t local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00975095(local_210);
  if (((-1 < iVar1) && (iVar1 = _StringCchCatA_12(local_210,0x104,L"\\%016I64X"), -1 < iVar1)) &&
     (iVar1 = swprintf_s(local_418,0x104,local_210,param_1[2],param_1[3]), iVar1 != -1)) {
    SHDeleteKeyW((HKEY)0x80000001,local_418);
  }
  iVar1 = FUN_0053c372(&local_420);
  if (((-1 < iVar1) && (local_420 == param_1[2])) && (local_41c == param_1[3])) {
    FUN_0053c392(0,0);
  }
  FUN_0054f410(*param_1,param_1[2],param_1[3]);
  FUN_0045228a();
  return;
}

