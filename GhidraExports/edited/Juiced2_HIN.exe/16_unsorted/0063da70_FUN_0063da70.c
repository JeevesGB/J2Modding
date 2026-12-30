// FUN_0063da70 at 0063da70

int __thiscall FUN_0063da70(void *this,char *param_1,int param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar3 = 0;
  bVar1 = true;
  do {
    iVar2 = (**(code **)(*(int *)this + 0x14))(param_1,1);
    if ((iVar2 == 0) || (iVar3 = iVar3 + 1, *param_1 == param_3)) {
      bVar1 = false;
    }
    else {
      param_1 = param_1 + 1;
    }
    param_2 = param_2 + -1;
  } while ((param_2 != 0) && (bVar1));
  return iVar3;
}

