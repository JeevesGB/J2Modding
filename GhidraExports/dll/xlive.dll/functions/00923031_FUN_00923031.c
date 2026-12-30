// FUN_00923031 at 00923031

int __thiscall FUN_00923031(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14c) == 0) {
    iVar1 = -0x7fff0001;
  }
  else {
    iVar1 = FUN_00922fe3(param_2,param_3,param_4);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

