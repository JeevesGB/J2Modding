// FUN_00492710 at 00492710

bool __thiscall FUN_00492710(void *this,void *param_1)

{
  int iVar1;
  int iVar2;
  void *extraout_ECX;
  void *extraout_ECX_00;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar1 = *(int *)((int)param_1 + 0x3c);
  if (iVar1 == 0) {
    bVar5 = false;
  }
  else {
    iVar3 = 0;
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        if (iVar4 < 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_0048d1ad(this,iVar4);
          this = extraout_ECX;
        }
        if (iVar2 != 0) {
          iVar2 = FUN_004926ef(param_1,iVar2);
          if (iVar2 == 0) break;
          iVar3 = iVar3 + 1;
          this = extraout_ECX_00;
        }
        iVar2 = iVar4 + 2;
        iVar4 = iVar4 + 1;
      } while (iVar2 <= iVar1);
    }
    bVar5 = iVar3 == iVar1;
  }
  return bVar5;
}

