// FUN_006b4723 at 006b4723

void __cdecl FUN_006b4723(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = param_1[2];
  if (iVar1 == param_2[2]) {
    param_3[2] = iVar1;
    FUN_006b3e07(param_1,param_2,param_3);
  }
  else {
    iVar2 = FUN_006b3930(param_1,param_2);
    if (iVar2 == -1) {
      param_3[2] = param_2[2];
      piVar3 = param_2;
    }
    else {
      param_3[2] = iVar1;
      piVar3 = param_1;
      param_1 = param_2;
    }
    FUN_006b402a(piVar3,param_1,param_3);
  }
  return;
}

