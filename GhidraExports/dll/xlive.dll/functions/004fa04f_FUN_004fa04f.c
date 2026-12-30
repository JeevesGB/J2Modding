// FUN_004fa04f at 004fa04f

void FUN_004fa04f(int param_1,wchar_t *param_2)

{
  int iVar1;
  errno_t eVar2;
  undefined1 local_328 [4];
  uint local_324;
  int local_320;
  wchar_t local_214 [262];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  memset(&local_324,0,0x31c);
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      local_324 = local_324 | 1;
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_004f9f88(param_1,&local_324);
    }
    if (iVar1 < 0) goto LAB_004fa122;
  }
  eVar2 = wcscpy_s(local_214,0x104,param_2);
  if ((eVar2 == 0) && (local_320 = FUN_005440a4(), local_320 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d436c(local_328);
  }
LAB_004fa122:
  FUN_0045228a();
  return;
}

