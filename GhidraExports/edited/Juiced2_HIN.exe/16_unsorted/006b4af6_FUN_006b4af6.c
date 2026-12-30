// FUN_006b4af6 at 006b4af6

int __cdecl FUN_006b4af6(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_006b3988(param_2);
  iVar2 = FUN_006b46e0(param_1,*param_2 * 0x1c + -0x1d + iVar1 % 0x1c);
  if (iVar2 == 0) {
    for (iVar1 = iVar1 % 0x1c + -1; iVar1 < 0x1c; iVar1 = iVar1 + 1) {
      iVar2 = FUN_006b3bdc(param_1,param_1);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_006b3930(param_1,param_2);
      if ((iVar2 != -1) && (iVar2 = FUN_006b402a(param_1,param_2,param_1), iVar2 != 0)) {
        return iVar2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}

