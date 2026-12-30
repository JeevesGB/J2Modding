// FUN_0099ab64 at 0099ab64

undefined4 * __fastcall FUN_0099ab64(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  puVar2 = param_1;
  for (iVar1 = 7; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
  }
  memset(param_1 + 8,0,0xd2);
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x45] = param_1 + 8;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3f));
  return param_1;
}

