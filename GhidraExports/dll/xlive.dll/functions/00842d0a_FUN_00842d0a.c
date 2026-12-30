// FUN_00842d0a at 00842d0a

int __fastcall FUN_00842d0a(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  while( true ) {
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x180);
      iVar3 = *(int *)(param_1 + 8 + iVar2 * 0x18);
      piVar1 = (int *)(param_1 + iVar2 * 0x18);
      if (*(int *)(param_1 + 0xc + iVar2 * 0x18) == 0) break;
      piVar1 = piVar1 + 5;
      *piVar1 = *piVar1 + 1;
      iVar2 = param_1 + *(int *)(param_1 + 0x180) * 0x18;
      piVar1 = (int *)(iVar2 + 4);
      *piVar1 = *piVar1 + *(int *)(*(int *)(iVar2 + 0xc) + 0x14);
      iVar2 = *(int *)(param_1 + 0x180);
      iVar4 = *(int *)(param_1 + 0x14 + iVar2 * 0x18);
      iVar5 = *(int *)(param_1 + iVar2 * 0x18 + 0x10);
      if ((iVar4 <= iVar5) && (iVar5 != iVar4)) {
        return iVar3;
      }
      if (iVar2 == 0) {
        return 0;
      }
      *(int *)(param_1 + 0x180) = iVar2 + -1;
    }
    piVar1 = (int *)*piVar1;
    iVar4 = (iVar3 - *piVar1) / 0x24;
    if (((-1 < iVar4) && (iVar4 < piVar1[1] + -1)) && (iVar3 + 0x24 != 0)) break;
    if (iVar2 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x180) = iVar2 + -1;
  }
  return iVar3 + 0x24;
}

