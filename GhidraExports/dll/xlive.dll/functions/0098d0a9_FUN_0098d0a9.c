// FUN_0098d0a9 at 0098d0a9

void __thiscall FUN_0098d0a9(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  LPCWSTR pszValue;
  DWORD cbData;
  HRESULT HVar3;
  DWORD dwType;
  STRSAFE_PCNZWCH psz;
  size_t local_41c;
  wchar_t local_418 [260];
  wchar_t local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_00975095(local_210);
  if (((iVar2 < 0) ||
      (iVar2 = _StringCchCatA_12(local_210,0x104,PTR_u___016I64X_00a6b170), iVar2 < 0)) ||
     (iVar2 = swprintf_s(local_418,0x104,local_210,*param_1,param_1[1]), iVar2 == -1))
  goto LAB_0098d1ec;
  uVar1 = *(uint *)(param_2 + 0x10);
  pszValue = (LPCWSTR)FUN_0098cae6(uVar1);
  if (pszValue == (LPCWSTR)0x0) goto LAB_0098d1ec;
  if (uVar1 < 0x40c8004c) {
    if (uVar1 != 0x40c8004b) {
      if (0x10040046 < uVar1) {
        if (uVar1 < 0x10040049) {
LAB_0098d18e:
          dwType = 4;
          goto LAB_0098d193;
        }
        if (0x1004004d < uVar1) {
          if (uVar1 < 0x10040050) goto LAB_0098d18e;
          if (uVar1 == 0x40c80049) goto LAB_0098d198;
        }
      }
      goto LAB_0098d169;
    }
LAB_0098d198:
    psz = *(STRSAFE_PCNZWCH *)(param_2 + 0x24);
    HVar3 = StringCchLengthW(psz,100,&local_41c);
    if (HVar3 < 0) goto LAB_0098d169;
    dwType = 1;
    cbData = local_41c * 2;
  }
  else {
    if (0x5004004b < uVar1) {
      if (uVar1 < 0x5004004e) {
        dwType = 3;
LAB_0098d193:
        cbData = 4;
        psz = (STRSAFE_PCNZWCH)(param_2 + 0x20);
        goto LAB_0098d16d;
      }
      if (uVar1 == 0x6010004a) {
        psz = *(STRSAFE_PCNZWCH *)(param_2 + 0x24);
        dwType = 3;
        cbData = 0x10;
        goto LAB_0098d16d;
      }
    }
LAB_0098d169:
    dwType = 0;
    cbData = 0;
    psz = (STRSAFE_PCNZWCH)0x0;
  }
LAB_0098d16d:
  SHSetValueW((HKEY)0x80000001,local_418,pszValue,dwType,psz,cbData);
LAB_0098d1ec:
  FUN_0045228a();
  return;
}

