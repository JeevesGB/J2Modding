// FUN_00975b45 at 00975b45

void __thiscall FUN_00975b45(int param_1,undefined4 param_2,size_t param_3,size_t *param_4)

{
  size_t *psVar1;
  int iVar2;
  BOOL BVar3;
  HRESULT HVar4;
  uint local_220;
  size_t *local_21c;
  STRSAFE_PCNZWCH local_218;
  size_t local_214;
  WCHAR local_210;
  undefined1 local_20e [518];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_214 = param_3;
  local_21c = param_4;
  if ((*(int *)(param_1 + 0x31c) != 0) &&
     (((*(int *)(param_1 + 0x308) != 0 && (*(int *)(param_1 + 0x30c) != 0)) ||
      (iVar2 = FUN_009759e5(), iVar2 == 0)))) {
    local_210 = L'\0';
    memset(local_20e,0,0x206);
    iVar2 = FUN_004d9674(&local_210,0x104,L"%s%s",param_1 + 0x208,param_2);
    if (-1 < iVar2) {
      BVar3 = VerQueryValueW(*(LPCVOID *)(param_1 + 0x308),&local_210,&local_218,&local_220);
      psVar1 = local_21c;
      if (BVar3 == 0) {
        GetLastError();
      }
      else {
        iVar2 = FID_conflict__StringCchCopyW_12(local_214,*local_21c,local_218);
        if (iVar2 < 0) {
          HVar4 = StringCchLengthW(local_218,0x104,&local_214);
          if (HVar4 < 0) {
            *psVar1 = 0;
          }
          else {
            *psVar1 = local_214;
          }
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

