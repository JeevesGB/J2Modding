// FUN_005278a1 at 005278a1

bool FUN_005278a1(int param_1)

{
  int iVar1;
  int *piVar2;
  int extraout_EDX;
  bool bVar3;
  
  iVar1 = FUN_004c9395(param_1);
  if (iVar1 == -1) {
    bVar3 = false;
  }
  else {
    FUN_00516b31(-1);
    piVar2 = (int *)FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
    bVar3 = *(char *)(*piVar2 + 0x25 + extraout_EDX) != '\x01';
  }
  return bVar3;
}

