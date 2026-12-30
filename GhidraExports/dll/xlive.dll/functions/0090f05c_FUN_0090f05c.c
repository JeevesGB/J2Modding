// FUN_0090f05c at 0090f05c

void __thiscall FUN_0090f05c(int param_1,int param_2)

{
  double dVar1;
  undefined4 uVar2;
  
  dVar1 = (double)param_2;
  *(int *)(param_1 + 8) = param_2;
  if (param_2 < 0) {
    dVar1 = dVar1 + 4294967296.0;
  }
  ceil(dVar1 / 5.0);
  uVar2 = FUN_0055efa6();
  FUN_00939b2b(*(undefined4 *)(param_1 + 4),uVar2,uVar2,uVar2,0,0);
  return;
}

