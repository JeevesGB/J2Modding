// FUN_00957c9e at 00957c9e

int __thiscall FUN_00957c9e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *local_8;
  
  local_8 = (short *)0x0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  iVar2 = FUN_009563a0(&local_8,param_2,param_3);
  if (-1 < iVar2) {
    psVar3 = local_8;
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    iVar2 = (int)psVar3 - (int)(local_8 + 1) >> 1;
    if ((iVar2 < 5) || (iVar2 = _wcsnicmp(local_8 + iVar2 + -4,L".xu",3), iVar2 != 0)) {
      iVar2 = FUN_0092167c(local_8,param_1 + 0x84);
      if (-1 < iVar2) {
        *(undefined4 *)(param_1 + 0x74) = 1;
      }
    }
    else {
      iVar2 = FUN_00946ef6(local_8,&param_3,1);
      if (-1 < iVar2) {
        FUN_00957c5a(param_4,param_3);
      }
    }
    *(int *)(param_1 + 0x7c) = iVar2;
    FUN_00936e40(local_8);
    return iVar2;
  }
  *(int *)(param_1 + 0x7c) = iVar2;
  return iVar2;
}

