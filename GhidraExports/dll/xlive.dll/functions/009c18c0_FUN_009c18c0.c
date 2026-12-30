// FUN_009c18c0 at 009c18c0

int FUN_009c18c0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  iVar1 = FUN_005001b4(&local_c);
  if (-1 < iVar1) {
    local_8 = 0;
    iVar1 = FUN_00946df0(L"AsyncReturnXUIObject",&local_8);
    if (-1 < iVar1) {
      iVar1 = FUN_00938c90(local_c,local_8);
      if ((-1 < iVar1) && (iVar1 = FUN_0093e5b3(local_8,param_1), -1 < iVar1)) {
        return iVar1;
      }
      FUN_00945542(local_8);
    }
  }
  return iVar1;
}

