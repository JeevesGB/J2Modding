// FUN_0046bfc9 at 0046bfc9

void FUN_0046bfc9(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EDI;
  int iVar3;
  int local_94;
  char local_90 [120];
  uint uStack_18;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_94;
  local_94 = param_1;
  FUN_00554130(param_1);
  FUN_00570060(local_90,"d:\\cardecals\\*");
  FUN_0047f3c9();
  (**(code **)(**(int **)(DAT_007a08e8 + 8) + 0x14))
            (local_90,FUN_0046bebc,*(undefined4 *)(DAT_007a08e8 + 0x88));
  piVar1 = (int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x68);
  iVar3 = 0;
  if (0 < (*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x6c) - *piVar1) / 0xc) {
    iVar2 = 0;
    do {
      FUN_00554560(unaff_EDI,(float)iVar3,*(char **)(iVar2 + *piVar1));
      piVar1 = (int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x68);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < (*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x6c) - *piVar1) / 0xc);
  }
  __security_check_cookie(uStack_18 ^ (uint)&stack0xffffff60);
  return;
}

