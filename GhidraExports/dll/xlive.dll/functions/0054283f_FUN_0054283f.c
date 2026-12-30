// FUN_0054283f at 0054283f

void FUN_0054283f(int param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  errno_t eVar1;
  ulong uVar2;
  undefined4 uVar3;
  wchar_t local_1c [10];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar3 = 0;
  local_1c[0] = L'\0';
  local_1c[1] = L'\0';
  local_1c[2] = L'\0';
  local_1c[3] = L'\0';
  local_1c[4] = L'\0';
  local_1c[5] = L'\0';
  local_1c[6] = L'\0';
  local_1c[7] = L'\0';
  local_1c[8] = L'\0';
  if ((*(wchar_t **)(param_1 + 0xc) == (wchar_t *)0x0) || (*(int *)(param_1 + 8) == 0)) {
    *param_2 = 0xfffe07d1;
    *param_3 = 0x20000;
    *param_4 = 0x10000;
  }
  else {
    eVar1 = wcsncpy_s(local_1c,9,*(wchar_t **)(param_1 + 0xc),8);
    if (eVar1 == 0) {
      uVar2 = wcstoul(local_1c,(wchar_t **)0x0,0x10);
      *param_2 = uVar2;
      eVar1 = wcsncpy_s(local_1c,9,(wchar_t *)(*(int *)(param_1 + 0xc) + 0x10),8);
      if (eVar1 == 0) {
        uVar2 = wcstoul(local_1c,(wchar_t **)0x0,0x10);
        *param_3 = uVar2;
        eVar1 = wcsncpy_s(local_1c,9,(wchar_t *)(*(int *)(param_1 + 0xc) + 0x20),8);
        if (eVar1 == 0) {
          uVar2 = wcstoul(local_1c,(wchar_t **)0x0,0x10);
          *param_4 = uVar2;
          goto LAB_00542927;
        }
      }
    }
    uVar3 = 0x6f;
  }
LAB_00542927:
  FUN_0045228a(param_4,param_3,uVar3);
  return;
}

