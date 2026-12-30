// FUN_004a9551 at 004a9551

uint __fastcall FUN_004a9551(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = 0;
  iVar3 = param_1[1] - *param_1 >> 2;
  while( true ) {
    bVar1 = false;
    iVar4 = iVar3;
    piVar5 = (int *)*param_1;
    if (iVar3 == 0) {
      return uVar2;
    }
    do {
      if (*(uint *)(*piVar5 + 8) == uVar2) {
        bVar1 = true;
      }
      iVar4 = iVar4 + -1;
      piVar5 = piVar5 + 1;
    } while (iVar4 != 0);
    if (!bVar1) break;
    uVar2 = uVar2 + 1;
    if (7 < uVar2) {
      return 0;
    }
  }
  return uVar2;
}

