// FUN_0086895a at 0086895a

int FUN_0086895a(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 != 0x17) {
    iVar2 = 0x3c;
  }
  if (((param_1 == 0) || (param_4 == (int *)0x0)) || (param_5 == (int *)0x0)) {
    iVar2 = 0x3c;
  }
  if (iVar2 == 0) {
    *param_4 = param_3 + 0x18;
    iVar1 = FUN_0086886f(param_3 + 0x18);
    *param_5 = iVar1;
    if (iVar1 == 0) {
      iVar2 = 0x3c;
    }
  }
  return iVar2;
}

