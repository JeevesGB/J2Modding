// FUN_008b8c20 at 008b8c20

int __thiscall FUN_008b8c20(int *param_1,int param_2,int param_3)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x20))(param_2,param_3);
  if ((iVar1 == 0) &&
     (((param_1[0xd] == 0 || (param_1[0xe] != param_2)) || (param_1[0xf] != param_3)))) {
    (**(code **)(*param_1 + 0x1c))();
    param_1[0xf] = param_3;
    param_1[0xe] = param_2;
    param_1[0xd] = 1;
    DVar2 = GetTickCount();
    if (DVar2 - param_1[0x12] < 1000) {
      param_1[0x11] = 1;
    }
    else {
      param_1[0x10] = 1;
    }
    iVar1 = param_1[0xd];
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

