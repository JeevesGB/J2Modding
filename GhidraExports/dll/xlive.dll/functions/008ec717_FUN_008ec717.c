// FUN_008ec717 at 008ec717

void FUN_008ec717(undefined4 param_1,int *param_2,wchar_t *param_3,uint param_4)

{
  int iVar1;
  
  if (param_4 == 0) {
    param_3 = L"_value";
    param_4 = 7;
  }
  iVar1 = FUN_00543057(param_1,param_4 * 2 + 2,param_2);
  if (iVar1 < 0) {
    *param_2 = 0;
  }
  else {
    StringCchCopyNW((ushort *)*param_2,param_4 + 1,(ushort *)param_3,param_4);
    *(undefined2 *)(param_4 * 2 + *param_2) = 0;
  }
  return;
}

