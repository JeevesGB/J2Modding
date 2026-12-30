// FUN_00582bc9 at 00582bc9

int __thiscall FUN_00582bc9(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*param_1 + 0x50))(param_2,&local_8);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x14))(local_8);
    iVar1 = 0;
  }
  return iVar1;
}

