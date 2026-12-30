// FUN_004effdc at 004effdc

int __fastcall FUN_004effdc(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  iVar3 = 0;
  if (param_1[4] == 0) {
    local_14 = -0x7ffb44df;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
    local_14 = 0;
    if (param_1[2] != 0) {
      local_10 = 0;
      local_c = 0;
      do {
        iVar1 = lstrcmpiW((LPCWSTR)(*param_1 + 8 +
                                   (*(int *)(iVar3 + 0x210 + *param_1) + local_c) * 2),
                          L"shimeng.dll");
        iVar2 = *param_1;
        if (iVar1 == 0) {
          iVar2 = iVar3 + iVar2;
          local_8 = 1;
        }
        else {
          local_8 = param_1[2];
        }
        local_14 = FUN_004f2397(iVar2,local_8);
        if ((local_14 < 0) || (local_14 = FUN_004f1cd4(iVar2,local_8), local_14 < 0)) break;
        local_10 = local_10 + 1;
        local_c = local_c + 0x10a;
        iVar3 = iVar3 + 0x214;
      } while (local_10 < (uint)param_1[2]);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
  }
  return local_14;
}

