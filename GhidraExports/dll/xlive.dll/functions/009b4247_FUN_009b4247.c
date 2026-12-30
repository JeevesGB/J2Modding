// FUN_009b4247 at 009b4247

int __fastcall FUN_009b4247(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 3) {
LAB_009b436d:
    *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) & 0xfffffffb;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
    FUN_009b1596();
    param_1 = 0;
  }
  else {
    if ((iVar2 == *(int *)(param_1 + 0x14)) || (iVar2 == 2)) {
      if (*(int **)(param_1 + 0x1a8) != (int *)(param_1 + 0x1a8)) {
        do {
          piVar1 = *(int **)(param_1 + 0x1a8);
          if (piVar1 == (int *)(param_1 + 0x1a8)) {
            piVar1 = (int *)0x0;
          }
          else {
            piVar1 = (int *)FUN_009ad434(piVar1);
          }
          *piVar1 = param_1 + 0x1b0;
          piVar1[1] = *(int *)(param_1 + 0x1b4);
          **(undefined4 **)(param_1 + 0x1b4) = piVar1;
          *(int **)(param_1 + 0x1b4) = piVar1;
          iVar2 = FUN_009b840a(param_1 + 0x32c,param_1 + 0x358);
          if (iVar2 != 0) {
            InterlockedIncrement(piVar1 + -3);
            *(int **)(param_1 + 0x358) = piVar1 + -4;
            goto LAB_009b4334;
          }
        } while (*(int **)(param_1 + 0x1a8) != (int *)(param_1 + 0x1a8));
      }
      if (*(int *)(param_1 + 500) != 0) {
        do {
          iVar2 = FUN_009b4113();
          iVar3 = FUN_009b96ff(param_1 + 0x32c,(int *)(param_1 + 0x358));
          if (iVar3 != 0) {
            InterlockedIncrement((LONG *)(iVar2 + -0x14));
            *(int *)(param_1 + 0x358) = iVar2 + -0x18;
            goto LAB_009b4334;
          }
        } while (*(int *)(param_1 + 500) != 0);
      }
      if (*(int *)(param_1 + 8) == *(int *)(param_1 + 0x14)) goto LAB_009b436d;
      FUN_009b2ce2();
    }
    else {
      FUN_009b2ce2();
      if (*(int *)(param_1 + 0x33c) == 2) {
        FUN_009b3eb5();
      }
    }
LAB_009b4334:
    *(uint *)(param_1 + 0x364) = *(uint *)(param_1 + 0x364) | 8;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
    param_1 = param_1 + 0x32c;
  }
  return param_1;
}

