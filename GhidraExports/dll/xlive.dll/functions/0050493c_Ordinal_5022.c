// Ordinal_5022 at 0050493c

void Ordinal_5022(int *param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  undefined1 local_22c [4];
  undefined4 local_228;
  int local_224;
  int local_21c;
  wchar_t local_210 [260];
  uint local_8;
  
                    /* 0x10493c  5022   */
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_1 != (int *)0x0) && (*param_1 == 0x218)) {
    local_228 = 0;
    iVar1 = FUN_0097f866(&local_228);
    if (-1 < iVar1) {
      param_1[1] = local_224;
      param_1[3] = local_21c;
      pwVar2 = wcsrchr(local_210,L'\\');
      FID_conflict__StringCchCopyW_12
                (pwVar2 + 1,0x104 - ((int)(pwVar2 + 1) - (int)local_210 >> 1),L"Content");
      FID_conflict__StringCchCopyW_12(param_1 + 4,0x104,local_210);
      if (local_224 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d436c(local_22c);
      }
      iVar1 = FUN_00543213();
      param_1[2] = iVar1;
    }
  }
  FUN_0045228a();
  return;
}

