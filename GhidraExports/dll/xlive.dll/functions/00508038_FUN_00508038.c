// FUN_00508038 at 00508038

undefined4 * __fastcall FUN_00508038(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_8;
  
  local_8 = param_1;
  FUN_0050763f();
  *param_1 = &PTR_FUN_00403d70;
  FUN_00507657();
  FUN_00507657();
  param_1[0x4a] = 0;
  param_1[0x4b] = 2;
  param_1[0x4d] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x59));
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x5f));
  param_1[0x65] = 0;
  iVar1 = FUN_00506cb2(&local_8);
  if (iVar1 < 0) {
    param_1[0x56] = 1;
    param_1[0x57] = 1;
    param_1[0x58] = 1;
  }
  else {
    param_1[0x56] = ~((uint)local_8 >> 4) & 1;
    param_1[0x57] = ~((uint)local_8 >> 9) & 1;
    param_1[0x58] = ~((uint)local_8 >> 5) & 1;
  }
  FUN_00547751(param_1 + 0x49,1,0);
  return param_1;
}

