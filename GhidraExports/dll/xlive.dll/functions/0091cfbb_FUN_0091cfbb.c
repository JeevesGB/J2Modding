// FUN_0091cfbb at 0091cfbb

int __thiscall
FUN_0091cfbb(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar2 = -0x7fff0001;
  }
  else if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar3 = FUN_0091a3ac(param_5);
    piVar1 = param_6;
    param_5 = 0;
    param_6 = (int *)0x0;
    if ((param_4 & 0x2000) == 0) {
      iVar2 = FUN_0091c5c7(param_2,param_4,piVar1[2] - *piVar1,0xffffffff,param_3,&param_6,&param_5)
      ;
    }
    else {
      iVar2 = FUN_0091c716(param_2,param_4,piVar1[2] - *piVar1,0xffffffff,param_3,&param_6,&param_5)
      ;
    }
    if (-1 < iVar2) {
      piVar1[2] = *piVar1 + param_5;
      piVar1[3] = (int)param_6 * iVar3 + piVar1[1];
      iVar2 = 0;
    }
  }
  return iVar2;
}

