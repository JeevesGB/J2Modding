// FUN_008ebb41 at 008ebb41

void __fastcall FUN_008ebb41(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = thunk_FUN_005453b2();
  if (iVar2 == 0) {
    piVar1 = (int *)(param_1 + 0x34);
    if (*piVar1 == 0x3e5) {
      uVar3 = 0x8000000a;
    }
    else {
      iVar2 = Ordinal_1083(piVar1,0,1);
      if (iVar2 == 0) {
        FUN_009bb803(&PTR_DAT_0044f620,*(undefined4 *)(param_1 + 0x18),
                     *(undefined4 *)(param_1 + 0x1c));
        uVar3 = FUN_009bb7df(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x50));
        FUN_009bb84c();
      }
      else {
        uVar3 = Ordinal_1082(piVar1);
        if (0 < (int)uVar3) {
          uVar3 = uVar3 & 0xffff | 0x80070000;
        }
      }
    }
    if ((int)uVar3 < 0) {
      if (uVar3 == 0x8000000a) goto LAB_008ebc15;
      iVar2 = FUN_008eb634();
      if ((-1 < iVar2) && ((int)*(uint *)(param_1 + 0x74) < 0)) {
        uVar3 = *(uint *)(param_1 + 0x74);
      }
    }
    if (uVar3 == 0x8000000a) goto LAB_008ebc15;
  }
  else {
    FUN_008eb405();
    uVar3 = 0x80004004;
  }
  FUN_008eb425(uVar3);
LAB_008ebc15:
  FUN_0045228a();
  return;
}

