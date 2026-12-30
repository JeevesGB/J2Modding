// FUN_004a5ee2 at 004a5ee2

/* WARNING: Removing unreachable block (ram,0x004a60c5) */

void FUN_004a5ee2(undefined4 param_1,int *param_2)

{
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined1 local_70 [4];
  undefined1 local_6c [4];
  int local_68;
  undefined1 local_64 [4];
  undefined1 local_60 [4];
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_58 = param_1;
  local_54 = 0;
  local_5c = 0;
  FUN_0040c8e8(0);
  local_50 = 0;
  if (param_2[1] - *param_2 >> 2 != 0) {
    do {
      FUN_004c1cae(local_6c);
      FUN_0044acb6();
      FUN_00499328();
      FUN_00564960();
      FUN_004c1cae(local_60);
      FUN_0044acb6();
      FUN_00499328();
      iVar2 = local_5c;
      uVar4 = extraout_ECX;
      if (local_5c != 0) {
        piVar3 = (int *)FUN_004f457d(*(void **)(*(int *)(*param_2 + local_50 * 4) + 0x50),&local_68)
        ;
        FUN_00548490(iVar2,piVar3);
        FUN_0040c61c(&local_68);
        puVar1 = (ushort *)(iVar2 + 0x7c);
        *puVar1 = *puVar1 | 0x20;
        uVar4 = extraout_ECX_00;
      }
      FUN_00570730(uVar4,local_4c,"%s %s");
      FUN_004c1cae(local_70);
      FUN_0044acb6();
      FUN_00499328();
      FUN_00564960();
      FUN_004c1cae(local_64);
      FUN_0044acb6();
      FUN_00499328();
      FUN_00570730(local_50,local_4c,"%d");
      FUN_00564960();
      local_50 = local_50 + 1;
    } while (local_50 < (uint)(param_2[1] - *param_2 >> 2));
  }
  FUN_00499328();
  FUN_00499328();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

