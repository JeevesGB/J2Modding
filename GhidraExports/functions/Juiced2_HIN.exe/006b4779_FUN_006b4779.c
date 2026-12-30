// FUN_006b4779 at 006b4779

int __cdecl FUN_006b4779(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_1[2];
  if (iVar1 == param_2[2]) {
    piVar2 = param_1;
    if (iVar1 == 1) {
      piVar2 = param_2;
      param_2 = param_1;
    }
    iVar1 = FUN_006b3930(piVar2,param_2);
    return iVar1;
  }
  return (uint)(iVar1 != 1) * 2 + -1;
}

