// FUN_008b8b7a at 008b8b7a

int __thiscall FUN_008b8b7a(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = (**(code **)(*param_1 + 0x20))(param_2,param_3);
  if (iVar1 != 0) {
    iVar2 = (**(code **)(*param_1 + 0x24))(param_2,param_3);
    iVar2 = iVar2 + 0x14;
  }
  return iVar2;
}

