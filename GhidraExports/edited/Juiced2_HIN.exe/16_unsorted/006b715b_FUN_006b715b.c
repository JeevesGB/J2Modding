// FUN_006b715b at 006b715b

int __cdecl FUN_006b715b(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_14 [2];
  int local_c;
  
  iVar1 = FUN_006b3a5d(local_14);
  if (iVar1 == 0) {
    iVar1 = FUN_006b694d(param_1,param_2,(undefined4 *)0x0,local_14);
    if (iVar1 == 0) {
      if (local_c == param_2[2]) {
        iVar1 = 0;
        FUN_006b39dd(local_14,param_3);
      }
      else {
        iVar1 = FUN_006b4723(param_2,local_14,param_3);
      }
      FUN_006b38ba(local_14);
    }
    else {
      FUN_006b38ba(local_14);
    }
  }
  return iVar1;
}

