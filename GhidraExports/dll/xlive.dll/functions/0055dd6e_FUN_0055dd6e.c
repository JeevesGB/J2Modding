// FUN_0055dd6e at 0055dd6e

BOOL FUN_0055dd6e(size_t *param_1,STRSAFE_PCNZWCH param_2)

{
  int iVar1;
  HRESULT HVar2;
  DWORD DVar3;
  BOOL BVar4;
  
  iVar1 = FUN_00975548(param_2);
  if ((((-1 < iVar1) && (iVar1 = FUN_0097521d(param_2,0x104,L"\\SysCache"), -1 < iVar1)) &&
      (iVar1 = _StringCchCatA_12(param_2,0x104,&DAT_00405c90), -1 < iVar1)) &&
     (HVar2 = StringCchLengthW(param_2,0x104,param_1), -1 < HVar2)) {
    DVar3 = GetFileAttributesW(param_2);
    if (DVar3 == 0xffffffff) {
      BVar4 = CreateDirectoryW(param_2,(LPSECURITY_ATTRIBUTES)0x0);
      return BVar4;
    }
    return 1;
  }
  return 0;
}

