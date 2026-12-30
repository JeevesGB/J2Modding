// FUN_004ab598 at 004ab598

/* WARNING: Removing unreachable block (ram,0x004ab607) */
/* WARNING: Removing unreachable block (ram,0x004ab620) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ab598(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = param_1;
  if (param_2 == 0) {
    pcVar2 = "Japan";
  }
  else {
    pcVar2 = "France";
  }
  param_1 = FUN_00423f19(pcVar2);
  FUN_00424035(*(int *)(DAT_007a08e8 + 0x39c),param_2,&param_1);
  *(undefined4 *)(iVar1 + 8) = 1;
  *(undefined4 *)(iVar1 + 4) = _DAT_00000000;
  *(undefined4 *)(iVar1 + 0x14) = uRam0000001c;
  FUN_004099f3();
  return;
}

