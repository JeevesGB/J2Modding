// FUN_0061e423 at 0061e423

bool __thiscall FUN_0061e423(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (((*(int *)(param_1 + 0x808) == 0) || (*(int *)(param_1 + 0x804) == 0)) ||
     (iVar1 = (*DAT_00cc7596)(param_2,0x40000000,0,0,2,0,0), iVar1 == -1)) {
    bVar3 = false;
  }
  else {
    iVar2 = (*DAT_00cc742a)(iVar1,*(undefined4 *)(param_1 + 0x808),*(undefined4 *)(param_1 + 0x804),
                            &param_2,0);
    bVar3 = iVar2 != 0;
    (*DAT_00cc74aa)(iVar1);
  }
  return bVar3;
}

