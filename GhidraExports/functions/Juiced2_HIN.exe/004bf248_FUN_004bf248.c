// FUN_004bf248 at 004bf248

void FUN_004bf248(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  void *extraout_ECX_01;
  int extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uVar3;
  undefined4 extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  undefined4 *puVar4;
  float in_XMM0_Da;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined1 local_74c [8];
  int *local_744;
  int local_6cc;
  int local_6c8;
  int local_6c4;
  int local_6c0;
  undefined4 *local_6bc;
  int local_6b8;
  int local_6b4;
  int local_6b0;
  undefined **local_6ac [80];
  int local_56c [82];
  undefined4 local_424 [174];
  int *local_16c;
  int local_15c [11];
  char local_130 [64];
  char local_f0 [40];
  char local_c8 [32];
  char local_a8 [31];
  undefined4 uStack_89;
  undefined1 auStack_84 [27];
  undefined4 uStack_69;
  undefined1 auStack_64 [28];
  char local_48 [31];
  undefined4 uStack_29;
  undefined1 auStack_24 [28];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_004bf9f1();
  FUN_004c0c61();
  FUN_00639400(*(int **)(DAT_007a08e8 + 0x28),&local_6cc,"crew",0,2,3);
  local_6b0 = 0;
  local_6c8 = 0;
  local_6bc = &DAT_007a7e68;
  do {
    FUN_004bfa83();
    iVar6 = local_6b0;
    FUN_00570730(extraout_ECX,local_c8,"crewContest%d.txt");
    local_6b4 = 0;
    while( true ) {
      FUN_00570730(iVar6,(char *)((int)&uStack_29 + 1),"crew\\crew%d_character%d");
      puVar2 = &uStack_29;
      do {
        puVar4 = puVar2;
        puVar2 = (undefined4 *)((int)puVar4 + 1);
      } while (*(char *)((int)puVar4 + 1) != '\0');
      *(undefined4 *)((int)puVar4 + 1) = 0x7478742e;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_6b8,(int)&uStack_29 + 1,0);
      if (local_6b8 == 0) break;
      FUN_00570730(extraout_ECX_00,local_a8,"crew%d_avatar%d");
      FUN_004f17f2((int)local_74c);
      FUN_004f1905((int)local_74c);
      FUN_004f28da(&local_6b8);
      FUN_004bd6e1(extraout_ECX_01);
      FUN_004f3ee7(local_56c,local_744);
      iVar6 = extraout_ECX_02;
      FUN_0040c3a8();
      FUN_00673e70(local_424,local_a8,iVar6);
      FUN_004099f3();
      FUN_00570730(extraout_ECX_03,(char *)((int)&uStack_69 + 1),"crew\\crew%d_DriverDNA%d");
      puVar2 = &uStack_69;
      do {
        puVar4 = puVar2;
        puVar2 = (undefined4 *)((int)puVar4 + 1);
      } while (*(char *)((int)puVar4 + 1) != '\0');
      *(undefined4 *)((int)puVar4 + 1) = 0x7478742e;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_6c0,(int)&uStack_69 + 1,0);
      uVar3 = extraout_ECX_04;
      if (local_6c0 != 0) {
        FUN_00494a45(&local_6c0);
        uVar3 = extraout_ECX_05;
      }
      FUN_00570730(uVar3,(char *)((int)&uStack_89 + 1),"crew\\crew%d_carsetup_%d");
      puVar2 = &uStack_89;
      do {
        puVar4 = puVar2;
        puVar2 = (undefined4 *)((int)puVar4 + 1);
      } while (*(char *)((int)puVar4 + 1) != '\0');
      *(undefined4 *)((int)puVar4 + 1) = 0x7461642e;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_6c4,(int)&uStack_89 + 1,0);
      if (local_6c4 != 0) {
        FUN_004bd767(&local_6c4);
        FUN_00458157(extraout_ECX_06,"JUICED2K7");
        FUN_0046d5c4();
        iVar7 = 0;
        iVar6 = 0;
        FUN_0046d197();
        in_XMM0_Da = in_XMM0_Da + DAT_007954bc;
        fVar5 = in_XMM0_Da;
        uVar1 = FUN_0046b2d7();
        FUN_0046cf56(local_16c,uVar1,fVar5,iVar6,iVar7);
      }
      FUN_004c08b1();
      local_6b4 = local_6b4 + 1;
      if (local_6c4 != 0) {
        FUN_0056f0d0();
        local_6c4 = 0;
      }
      if (local_6c0 != 0) {
        FUN_0056f0d0();
        local_6c0 = 0;
      }
      FUN_004bd704();
      FUN_004f1880((int)local_74c);
      iVar6 = extraout_ECX_07;
      if (local_6b8 != 0) {
        FUN_0056f0d0();
        local_6b8 = 0;
        iVar6 = extraout_ECX_08;
      }
    }
    FUN_00570730(extraout_ECX_00,local_48,"default%d");
    FUN_00570060(local_130,local_48);
    puVar2 = FUN_004bf12b();
    iVar6 = local_6c8 + 0x14;
    FUN_004bd7b5();
    FUN_00570060((char *)((int)puVar2 + iVar6),local_48);
    FUN_00570060(local_f0,(char *)*local_6bc);
    FUN_004c0c1b(local_15c);
    FUN_00520d73();
    FUN_00521be0(0,1,local_6ac,0,local_c8,0,0,&local_6cc);
    local_6ac[0] = IJETParseCallback::vftable;
    FUN_004be6de();
    local_6bc = local_6bc + 4;
    local_6b0 = local_6b0 + 1;
    local_6c8 = local_6c8 + 0x54;
  } while ((int)local_6bc < 0x7a7ec8);
  FUN_0040c332(&local_6cc);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

