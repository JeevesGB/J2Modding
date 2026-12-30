// FUN_008f748a at 008f748a

bool __thiscall FUN_008f748a(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  bool bVar4;
  
  iVar1 = *param_2;
  psVar3 = (short *)FUN_008fdd2d();
  if ((((*(uint *)(param_1 + 0xb4) == 0) || (*(uint *)(param_1 + 0xb8) == 0)) ||
      (uVar2 = *(uint *)(param_1 + 0xb8),
      (uVar2 & *(uint *)(param_1 + 0xb4)) != (*(uint *)(iVar1 + 0xc) & uVar2))) ||
     ((DAT_00ab5564 == 0 || (*psVar3 != DAT_00ab5564)))) {
    bVar4 = false;
  }
  else {
    bVar4 = psVar3[1] == DAT_00ab5564;
  }
  return bVar4;
}

