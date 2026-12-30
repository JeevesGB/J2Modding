// FUN_006b6676 at 006b6676

int __cdecl FUN_006b6676(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_14 [3];
  undefined1 *local_8;
  
  iVar1 = FUN_006b4a4f(local_14,param_1);
  if (iVar1 == 0) {
    iVar2 = 0;
    do {
      if (local_14[0] == 0) {
        FUN_006b3de1(param_2,iVar2);
        iVar1 = 0;
        break;
      }
      *(undefined1 *)(iVar2 + param_2) = *local_8;
      iVar2 = iVar2 + 1;
      iVar1 = FUN_006b5c98(local_14,8,local_14,(undefined4 *)0x0);
    } while (iVar1 == 0);
    FUN_006b38ba(local_14);
  }
  return iVar1;
}

