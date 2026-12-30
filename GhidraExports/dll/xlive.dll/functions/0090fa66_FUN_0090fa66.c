// FUN_0090fa66 at 0090fa66

undefined4 __thiscall FUN_0090fa66(int *param_1,int *param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *local_c;
  int *local_8;
  
  if (*param_2 == 0) {
    *param_3 = 1;
    bVar1 = false;
    bVar2 = false;
    local_c = param_1;
    local_8 = param_1;
    iVar3 = Ordinal_651(param_1[0x6a],0,&local_8,&local_c);
    if (iVar3 != 0) {
      do {
        if ((local_8 == (int *)0xa) || (local_8 == (int *)0x2000001)) {
          bVar1 = true;
        }
        else if (local_8 == (int *)0x80000017) {
          bVar2 = true;
        }
        iVar3 = Ordinal_651(param_1[0x6a],0,&local_8,&local_c);
      } while (iVar3 != 0);
      if (bVar1) {
        iVar3 = FUN_009c629a(param_1[4]);
        FUN_0090c91e(0,iVar3);
        if ((iVar3 == 0) && (param_1[0x55] < 1)) {
          FUN_0090bfc5();
        }
      }
      if (bVar2) {
        (**(code **)(*param_1 + 0x14))();
      }
    }
  }
  return 0;
}

