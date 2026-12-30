// FUN_009108ba at 009108ba

bool __thiscall FUN_009108ba(int param_1,uint *param_2)

{
  int iVar1;
  uint local_8;
  
  local_8 = 0;
  iVar1 = swscanf_s((wchar_t *)(**(int **)(param_1 + 0xc) + *(int *)(param_1 + 0x10) * 2),L"#%x",
                    &local_8);
  *param_2 = local_8 | 0xff000000;
  return 0 < iVar1;
}

