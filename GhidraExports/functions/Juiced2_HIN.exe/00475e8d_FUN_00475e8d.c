// FUN_00475e8d at 00475e8d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00475e8d(int param_1)

{
  short sVar1;
  int *piVar2;
  void *this;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 local_9c [4];
  int local_98;
  undefined1 local_94 [4];
  int local_90;
  undefined1 local_8c [4];
  int local_88;
  undefined1 local_84 [4];
  int local_80;
  undefined1 local_7c [4];
  int local_78;
  undefined1 local_74 [8];
  undefined1 local_6c [4];
  int local_68;
  undefined1 local_64 [4];
  int local_60;
  undefined1 local_5c [4];
  int local_58;
  undefined1 local_54 [8];
  char local_4c [32];
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  sVar1 = *(short *)(*(int *)(param_1 + 0x910) + 0x256a);
  if (sVar1 == -1) {
    this = (void *)0x1;
  }
  else {
    this = (void *)(int)sVar1;
  }
  piVar2 = (int *)FUN_004683e0(this,*(int *)(DAT_007a08e8 + 0x84));
  if (*piVar2 == 0) goto LAB_0047622f;
  FUN_00570730(extraout_ECX,local_4c,"%s_FL");
  FUN_00570730(extraout_ECX_00,local_2c,"%s_FR");
  local_60 = 0;
  local_58 = 0;
  FUN_005b7b60(*(void **)(param_1 + 0x14),"BUCKET_SEAT_FL",1);
  FUN_0042a234();
  FUN_005b7b60(*(void **)(param_1 + 0x14),"BUCKET_SEAT_FR",1);
  FUN_0042a234();
  if ((local_90 == 0) || (local_78 == 0)) {
    FUN_005b7b60(*(void **)(param_1 + 0x14),"SEAT_FL",1);
    FUN_0042a234();
    FUN_005b7b60(*(void **)(param_1 + 0x14),"SEAT_FR",1);
    FUN_0042a234();
    if ((local_68 != 0) && (local_88 != 0)) {
      FUN_0042b278(local_9c);
      FUN_0042b278(local_84);
      FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_74,0);
      FUN_0059fcd0(local_98);
      FUN_0059fcd0(local_80);
      FUN_005a1f60((int)local_54);
      FUN_004181f5();
      FUN_0042a282((int)local_54);
      FUN_005a1f60((int)local_54);
      FUN_004181f5();
      FUN_0042a282((int)local_54);
      FUN_005b7a60(local_60);
      FUN_005b7a60(local_58);
      FUN_00431f9e();
      FUN_005b68f0(local_98,(int)local_54);
      FUN_0042a282((int)local_54);
      FUN_00431f9e();
      FUN_005b68f0(local_80,(int)local_54);
      FUN_0042a282((int)local_54);
      FUN_005b7b60(*(void **)(param_1 + 0x14),"DRIVER_SEAT",1);
      FUN_0042a234();
      FUN_0049cb53(local_60);
      FUN_0049cb53(local_58);
      FUN_0042a282((int)local_54);
      FUN_0042a1e1((int)local_74);
      FUN_0042a282((int)local_84);
      FUN_0042a282((int)local_9c);
      FUN_0042a282((int)local_8c);
      FUN_0042a282((int)local_6c);
      goto LAB_00476187;
    }
    FUN_0042a282((int)local_8c);
    FUN_0042a282((int)local_6c);
  }
  else {
    FUN_0042b278(local_54);
    FUN_004181f5();
    FUN_0042a282((int)local_54);
    FUN_0042b278(local_54);
    FUN_004181f5();
    FUN_0042a282((int)local_54);
LAB_00476187:
    FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_6c,0);
    FUN_0059c4b0(*(int **)(DAT_007a08e8 + 0x1c),(int)local_74,0);
    FUN_0059fcd0(local_60);
    FUN_0059fcd0(local_58);
    FUN_00602f20((int)local_6c,(void *)(param_1 + 0x928));
    FUN_00602f20((int)local_74,(void *)(param_1 + 0x928));
    FUN_0042a1e1((int)local_74);
    FUN_0042a1e1((int)local_6c);
  }
  FUN_0042a282((int)local_7c);
  FUN_0042a282((int)local_94);
  FUN_0042a282((int)local_5c);
  FUN_0042a282((int)local_64);
LAB_0047622f:
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

