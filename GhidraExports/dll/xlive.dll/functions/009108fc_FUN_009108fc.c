// FUN_009108fc at 009108fc

bool __thiscall FUN_009108fc(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = swscanf_s((wchar_t *)(**(int **)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * 2),L"#%x",
                    &local_8);
  *param_2 = local_8;
  return 0 < iVar1;
}

