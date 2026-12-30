// FUN_008875eb at 008875eb

int __thiscall FUN_008875eb(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  LPCWSTR local_8;
  
  local_8 = (LPCWSTR)0x0;
  iVar1 = FUN_00939051(param_2,&local_8);
  if (-1 < iVar1) {
    iVar2 = lstrcmpiW(local_8,L"scnSingleRecipient");
    if (((iVar2 == 0) || (iVar2 = lstrcmpiW(local_8,L"scnMulitipleRecipient"), iVar2 == 0)) &&
       (*(int *)(param_1 + 0x223c) != 0)) {
      iVar1 = FUN_008869c8();
      *(undefined4 *)(param_1 + 0x100) = 1;
    }
    *param_3 = 0;
    return iVar1;
  }
  return iVar1;
}

