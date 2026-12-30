// FUN_008d1e94 at 008d1e94

uint * __fastcall FUN_008d1e94(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x9e));
  *param_1 = *param_1 & 0xffffc3e0;
  param_1[5] = 1;
  param_1[0xa4] = 0x80004005;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xa7] = 0;
  param_1[3] = 0;
  param_1[6] = 0x80150002;
  param_1[4] = 0;
  param_1[0xd] = 0;
  puVar2 = param_1 + 0xe;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0xe] = 0x65b;
  param_1[0x14] = 0x80150002;
  param_1[0x15] = 0;
  FUN_00547751(param_1 + 0x16,0,1);
  param_1[0x18] = param_1[0x18] & 0xfffffff0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x19] = 0;
  return param_1;
}

