// FUN_006b4d60 at 006b4d60

void __cdecl FUN_006b4d60(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = param_1[2];
  if (iVar1 == param_2[2]) {
    iVar2 = FUN_006b3930(param_1,param_2);
    if (iVar2 == -1) {
      param_3[2] = (uint)(iVar1 == 0);
      piVar3 = param_2;
      param_2 = param_1;
    }
    else {
      param_3[2] = iVar1;
      piVar3 = param_1;
    }
    FUN_006b402a(piVar3,param_2,param_3);
  }
  else {
    param_3[2] = iVar1;
    FUN_006b3e07(param_1,param_2,param_3);
  }
  return;
}

