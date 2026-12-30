// FUN_005207e5 at 005207e5

void FUN_005207e5(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  undefined4 uVar5;
  int local_11c;
  undefined4 local_118;
  int *local_114;
  uint local_110;
  char local_10c [260];
  uint local_8;
  
  iVar4 = DAT_007a08e8;
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = *(int *)(param_2 * 0x80 + DAT_007992a4 + 0x18);
  local_118 = **(undefined4 **)(iVar2 + 0x10);
  local_110 = (uint)(*(int *)(iVar2 + 4) == 1);
  *param_1 = 0;
  local_114 = (int *)0x0;
  FUN_00639400(*(int **)(iVar4 + 0xc),&local_11c,"cars",0,1,3);
  FUN_0044acb6();
  FUN_0040c332(&local_11c);
  iVar2 = FUN_00457ee7();
  if (iVar2 == 0) {
    if (local_110 == 0) {
      FUN_00462b88();
      FUN_00570730(extraout_ECX,local_10c,"lo_%s.jfs");
      piVar1 = local_114;
      iVar2 = (**(code **)(*local_114 + 4))(local_10c,&local_11c);
      if (iVar2 != 0) {
        FUN_00462b88();
        FUN_00570730(extraout_ECX_00,local_10c,"lo_%s");
        FUN_00639400(piVar1,(int *)&local_110,local_10c,1,0,3);
        FUN_0044acb6();
        FUN_0040c332((int *)&local_110);
      }
    }
    if (*param_1 == 0) {
      uVar5 = 3;
      iVar4 = 0;
      iVar2 = 1;
      pcVar3 = FUN_00462b88();
      FUN_00639400(local_114,(int *)&local_110,pcVar3,iVar2,iVar4,uVar5);
      FUN_0044acb6();
      FUN_0040c332((int *)&local_110);
    }
  }
  FUN_0040c332((int *)&local_114);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

