// FUN_00508f21 at 00508f21

int __thiscall FUN_00508f21(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar2 + -4;
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 4;
  }
  if ((iVar1 == param_1) || (iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar2 + -4;
  }
  return iVar2;
}

