// FUN_0088b7db at 0088b7db

int __thiscall FUN_0088b7db(LPCWSTR param_1,undefined4 *param_2)

{
  LPCWSTR _Dst;
  int iVar1;
  LPCWSTR local_8;
  
  local_8 = param_1;
  iVar1 = FUN_0088b72e();
  if (-1 < iVar1) {
    local_8 = (LPCWSTR)0x0;
    iVar1 = FUN_00939051(*(undefined4 *)(param_1 + 2),&local_8);
    if (-1 < iVar1) {
      iVar1 = lstrcmpiW(local_8,L"scnSingleRecipient");
      *(uint *)(param_1 + 0x12) = (uint)(iVar1 == 0);
      _Dst = param_1 + 0x18;
      *(undefined4 *)(param_1 + 0x16) = *param_2;
      memset(_Dst,0,0x280);
      iVar1 = FUN_0088507d(_Dst);
      if (((-1 < iVar1) &&
          (iVar1 = FUN_00878f46(*(undefined4 *)(param_1 + 0xc),param_1 + 0x14), -1 < iVar1)) &&
         (iVar1 = FUN_0093e5b3(*(undefined4 *)(param_1 + 0x10),&param_2), -1 < iVar1)) {
        param_2[2] = *(undefined4 *)(param_1 + 0x16);
        param_2[3] = _Dst;
        iVar1 = FUN_008b71ee(*(undefined4 *)(param_1 + 0x10),0,
                             *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x1e00));
        if (-1 < iVar1) {
          (**(code **)(*DAT_00a7900c + 4))(6);
        }
      }
    }
  }
  return iVar1;
}

