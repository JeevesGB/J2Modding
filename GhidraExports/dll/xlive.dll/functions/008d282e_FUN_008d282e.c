// FUN_008d282e at 008d282e

void __thiscall FUN_008d282e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_2;
  if ((param_2 < 0) && (param_2 != -0x7feaee00)) {
    FUN_008d2790(param_2,0);
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
    iVar1 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
    param_2 = 0x1510f0;
    if (iVar2 < 0) {
      param_2 = iVar2;
    }
    FUN_005493af(0x8000000e,0x2000001,param_2);
    FUN_005091af(0x2000001,param_2);
    if (iVar1 != 0) {
      if (param_2 < 0) {
        uVar3 = 0x65b;
      }
      else {
        uVar3 = 0;
      }
      FUN_00538718(iVar1,uVar3,param_2,0);
    }
    *(undefined4 *)(param_1 + 0x2ac) = 0;
  }
  return;
}

