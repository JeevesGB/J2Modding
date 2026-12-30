// FUN_009b59e8 at 009b59e8

int __thiscall FUN_009b59e8(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_3 < 0x4b1) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
    iVar2 = FUN_009b796a(param_1 + 0x158);
    if (iVar2 < 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
    }
    else {
      if ((*(byte *)(param_1 + 0x364) & 1) == 0) {
        FUN_009b7a33(param_1 + 0x1c,0x100,4,2000,param_2,param_3,*(undefined4 *)(param_1 + 0x160));
      }
      else {
        piVar1 = (int *)(param_1 + 0x1c);
        FUN_009b79e5(piVar1,0x100,4,2000,param_2,param_3,*(undefined4 *)(param_1 + 0x160));
        iVar2 = FUN_008f2ffb(0x7f000001);
        if (*piVar1 != iVar2) {
          FUN_004d3b91(*piVar1);
        }
      }
      *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 1;
      *(short *)(param_1 + 0x322) = *(short *)(param_1 + 0x322) + -1;
      FUN_009b438b();
      iVar2 = 0;
    }
  }
  else {
    iVar2 = -0x7f85effa;
  }
  return iVar2;
}

