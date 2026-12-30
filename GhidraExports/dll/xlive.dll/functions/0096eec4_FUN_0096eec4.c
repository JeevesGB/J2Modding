// FUN_0096eec4 at 0096eec4

undefined4 FUN_0096eec4(int param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  local_10 = 0;
  local_c = 0;
  if ((param_1 != 0) && (iVar1 = LogonIdentityEx(param_1,0,1,0,0), -1 < iVar1)) {
    iVar1 = GetAuthStateEx(param_1,0,&local_8,&local_10,&local_c,0);
    FUN_0053bd45(iVar1,local_8,local_c);
    if (-1 < iVar1) {
      if (local_8 == 0x48802) {
        return 0x8015191b;
      }
      if ((local_8 == 0x48803) || (local_8 == 0x48804)) {
        return 0;
      }
    }
  }
  return 0x80151103;
}

