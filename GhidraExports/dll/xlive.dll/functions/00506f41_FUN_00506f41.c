// FUN_00506f41 at 00506f41

int __fastcall FUN_00506f41(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    return -0x7fff0001;
  }
  piVar1 = (int *)(param_1 + 8);
  if (*piVar1 == 0) {
    iVar4 = FUN_00920170(*(undefined4 *)(param_1 + 0xc),&local_c,&local_8);
    if (-1 < iVar4) {
      iVar4 = FUN_00946df0(L"XuiCanvas",piVar1);
      if (-1 < iVar4) {
        fVar2 = (float)local_8;
        if (local_8 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar3 = (float)local_c;
        if (local_c < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        iVar4 = FUN_00938eb1(*piVar1,fVar3,fVar2);
        if (-1 < iVar4) {
          iVar4 = 0;
        }
      }
    }
  }
  else {
    iVar4 = -0x7fff0001;
  }
  return iVar4;
}

