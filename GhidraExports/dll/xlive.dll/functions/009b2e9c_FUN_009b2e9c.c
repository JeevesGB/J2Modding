// FUN_009b2e9c at 009b2e9c

void __thiscall FUN_009b2e9c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  
  if (param_2 != 0) {
    bVar1 = *(byte *)(param_1 + 0x360);
    if ((bVar1 & 0x10) == 0) {
      if (param_2 == 3) {
        *(byte *)(param_1 + 0x360) = bVar1 | 0x10;
        FUN_009b7ef7();
      }
      else {
        iVar2 = (-(uint)(param_2 != 1) & 0xfffff834) + 2000;
        if ((*(byte *)(param_1 + 0x118) & 2) == 0) {
          FUN_009b297e(iVar2);
        }
        else {
          iVar2 = iVar2 + param_3;
          if (0x7fffffff < (uint)(iVar2 - *(int *)(param_1 + 0x114))) {
            FUN_009b299c(iVar2,param_3);
          }
        }
      }
    }
  }
  return;
}

