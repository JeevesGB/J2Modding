// FUN_008b8ffd at 008b8ffd

int __thiscall FUN_008b8ffd(int *param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x20))(param_2);
  if ((iVar1 == 0) && ((param_1[0xc] == 0 || (param_1[0xd] != param_2)))) {
    (**(code **)(*param_1 + 0x1c))();
    param_1[0xd] = param_2;
    param_1[0xc] = 1;
    DVar2 = GetTickCount();
    if (DVar2 - param_1[0x10] < 1000) {
      param_1[0xf] = 1;
    }
    else {
      param_1[0xe] = 1;
    }
    iVar1 = param_1[0xc];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

