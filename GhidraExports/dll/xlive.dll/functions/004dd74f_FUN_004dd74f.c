// FUN_004dd74f at 004dd74f

int __thiscall FUN_004dd74f(int param_1,wchar_t *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_2c [4];
  undefined4 local_1c;
  wchar_t *local_8;
  
  puVar2 = local_2c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_2c[2] = 0;
  local_1c = 0x40c8004b;
  local_8 = param_2;
  iVar1 = FUN_00548521(0xfffe07d1,0,1,local_2c,0);
  if (-1 < iVar1) {
    wcsncpy_s((wchar_t *)(param_1 + 0x24),100,param_2,0xffffffff);
  }
  return iVar1;
}

