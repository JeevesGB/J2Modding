// FUN_006875e0 at 006875e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006875e0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((DAT_00768810 != 0) && (*(int *)(param_1 + 8) != 0)) {
    DAT_007c8ba4 = 0;
    _DAT_007c8ba8 = 0;
    _memset(&DAT_007c8030,0,0xb70);
    iVar3 = param_1 + 0xd8;
    iVar2 = 0x1f;
    do {
      iVar1 = *(int *)(iVar3 + 0x124);
      if (*(int *)(iVar3 + 0x140) != 0) {
        if (DAT_007a0ff4 != 0) {
          FUN_00687680();
        }
        FUN_006864d0(iVar3,(int *)(param_1 + 0x60),param_2,param_3,
                     (int *)(iVar1 * 0xc18 + 0x18 + *(int *)(param_1 + 0xd0)));
      }
      iVar3 = iVar3 + 0x148;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

