// FUN_008f743a at 008f743a

undefined4 FUN_008f743a(int *param_1)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  
  iVar1 = *param_1;
  psVar2 = (short *)FUN_008fdd2d();
  if ((((DAT_00ab5564 == 0) || (*(int *)(iVar1 + 0xc) != 0x1000000)) || (*psVar2 != DAT_00ab5564))
     || (((iVar1 = *(int *)(iVar1 + 0x10), iVar1 != 0x1000000 && (iVar1 != -1)) ||
         (psVar2[1] != DAT_00ab5564)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

