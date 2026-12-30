// FUN_009b66b3 at 009b66b3

undefined4 __fastcall FUN_009b66b3(int ***param_1)

{
  int ***pppiVar1;
  int ***pppiVar2;
  int **ppiVar3;
  int iVar4;
  int ***pppiVar5;
  int **local_18;
  int **local_14;
  int *local_10;
  int **local_c;
  undefined4 local_8;
  
  local_8 = 0;
  pppiVar1 = param_1 + 2;
  local_18 = (int **)&local_18;
  local_14 = local_18;
  local_c = (int **)param_1;
  pppiVar5 = (int ***)*pppiVar1;
  if ((int ***)*pppiVar1 != pppiVar1) {
    while (pppiVar2 = pppiVar5, pppiVar2 != (int ***)0x0) {
      pppiVar5 = (int ***)(-(uint)((int ***)*pppiVar2 != pppiVar1) & (uint)*pppiVar2);
      if (pppiVar2[3] != (int **)0x103) {
        FUN_009ad434(pppiVar2);
        *pppiVar2 = (int **)&local_18;
        pppiVar2[1] = local_14;
        *local_14 = (int *)pppiVar2;
        pppiVar2[2] = (int **)0x0;
        local_14 = (int **)pppiVar2;
      }
    }
  }
  while (((int ***)local_18 != &local_18 && (iVar4 = FUN_009ad434(local_18), iVar4 != 0))) {
    (**(code **)(**(int **)(iVar4 + -4) + 4))((undefined4 *)(iVar4 + -4));
    local_8 = 1;
  }
  local_10 = (int *)GetTickCount();
  ppiVar3 = local_c;
  pppiVar1 = (int ***)*local_c;
  if ((int **)*local_c != local_c) {
    for (; (pppiVar5 = pppiVar1, pppiVar5 != (int ***)0x0 &&
           (pppiVar5[8] == (int **)local_10 || (int)pppiVar5[8] - (int)local_10 < 0));
        pppiVar1 = (int ***)(-(uint)(pppiVar1 != (int ***)ppiVar3) & (uint)pppiVar1)) {
      pppiVar1 = (int ***)*pppiVar5;
      FUN_009ad434(pppiVar5);
      *pppiVar5 = (int **)&local_18;
      pppiVar5[1] = local_14;
      *local_14 = (int *)pppiVar5;
      pppiVar5[2] = (int **)0x0;
      local_14 = (int **)pppiVar5;
    }
  }
  while (((int ***)local_18 != &local_18 && (iVar4 = FUN_009ad434(local_18), iVar4 != 0))) {
    (**(code **)**(undefined4 **)(iVar4 + -4))((undefined4 *)(iVar4 + -4));
    local_8 = 1;
  }
  return local_8;
}

