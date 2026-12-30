// FUN_00b2f804 at 00b2f804

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b2f804(undefined4 param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  wchar_t *_Source;
  int iVar3;
  int iVar4;
  size_t sVar5;
  wchar_t local_21c [259];
  undefined2 local_16;
  allocator<char> local_10 [4];
  int local_c;
  allocator<char> local_8 [4];
  
  FUN_00b2f944();
  FUN_00b31404();
  uVar1 = std::allocator<char>::allocator<char>(local_8);
  uVar2 = std::allocator<char>::allocator<char>(local_10);
  local_c = FUN_00b2fa14(param_1,param_2,uVar2,uVar1);
  if (-1 < local_c) {
    sVar5 = 0x103;
    _Source = (wchar_t *)FUN_00b303f4();
    _wcsncpy(local_21c,_Source,sVar5);
    local_16 = 0;
    if (param_2 != (void *)0x0) {
      iVar3 = FUN_00b2bcd4(local_21c);
      sVar5 = FUN_00b2bcd4(param_2);
      iVar4 = _memcmp(local_21c + (iVar3 - sVar5),param_2,sVar5);
      if (iVar4 == 0) {
        local_21c[iVar3 - sVar5] = L'\0';
      }
    }
    iVar3 = FUN_00b2f964(local_21c);
    local_21c[iVar3] = L'\0';
    uVar1 = FUN_00b303f4(local_21c);
    uVar1 = FUN_00b303f4(uVar1);
    local_c = (*_DAT_10011174)(uVar1);
  }
  iVar3 = local_c;
  FUN_00b2ff14();
  FUN_00b2b764();
  return iVar3;
}

