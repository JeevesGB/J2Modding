// FUN_006b4c85 at 006b4c85

int __cdecl FUN_006b4c85(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int local_14 [3];
  undefined4 *local_8;
  
  iVar1 = FUN_006b3a5d(local_14);
  if (iVar1 == 0) {
    iVar1 = FUN_006b3988(param_1);
    iVar1 = FUN_006b46e0(local_14,iVar1);
    if ((iVar1 == 0) && (iVar1 = FUN_006b402a(local_14,param_1,local_14), iVar1 == 0)) {
      *param_2 = *local_8;
      iVar1 = 0;
    }
    FUN_006b38ba(local_14);
  }
  return iVar1;
}

