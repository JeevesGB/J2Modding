// FUN_0055a983 at 0055a983

void FUN_0055a983(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_18 [5];
  
  local_18[4] = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  iVar3 = 4;
  piVar4 = (int *)(param_1 + 0x54);
  piVar5 = local_18;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    iVar2 = *piVar5;
    iVar1 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar1 == iVar2);
  FUN_0045228a();
  return;
}

