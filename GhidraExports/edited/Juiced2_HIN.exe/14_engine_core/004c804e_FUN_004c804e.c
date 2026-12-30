// FUN_004c804e at 004c804e

int FUN_004c804e(ushort param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(DAT_007992a8 + 0x48);
  iVar5 = 0;
  if ('\0' < *(char *)(iVar1 + 0x4c)) {
    do {
      iVar4 = (int)*(char *)(iVar1 + 0x4d + iVar5);
      iVar3 = FUN_004c3d88(iVar4);
      bVar2 = FUN_004c802a(iVar3);
      if ((CONCAT31(extraout_var,bVar2) == 0) && ((&DAT_007a9470)[iVar5] == 0xffff)) {
        (&DAT_007a9470)[iVar5] = (uint)param_1;
        FUN_004c4632();
        return iVar4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(char *)(iVar1 + 0x4c));
  }
  return 0;
}

