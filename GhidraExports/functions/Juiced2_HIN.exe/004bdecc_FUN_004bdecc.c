// FUN_004bdecc at 004bdecc

void __thiscall FUN_004bdecc(void *this,int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  void *extraout_ECX_01;
  int extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  undefined4 *puVar3;
  float in_XMM0_Da;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined1 local_708 [8];
  int *local_700;
  void *local_690;
  int local_68c;
  int local_688;
  int local_684;
  int local_680;
  int local_67c;
  int local_678;
  int local_674;
  undefined **local_670 [80];
  int local_530 [82];
  undefined4 local_3e8 [174];
  int *local_130;
  char local_f0 [68];
  char local_ac [32];
  char local_8c [31];
  undefined4 uStack_6d;
  undefined1 auStack_68 [28];
  char local_4c [31];
  undefined4 uStack_2d;
  undefined1 auStack_28 [28];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_690 = this;
  FUN_004be61a(this);
  FUN_004c09a2();
  FUN_00639400(*(int **)(DAT_007a08e8 + 0x28),&local_68c,"celebrity",0,2,3);
  local_674 = 0;
  local_67c = 0;
  do {
    FUN_004bd8b5();
    iVar5 = local_674;
    FUN_00570730(extraout_ECX,local_ac,"celebContest%d.txt");
    local_678 = 0;
    while( true ) {
      FUN_00570730(iVar5,(char *)((int)&uStack_6d + 1),"celebrity\\celeb%d_character%d");
      puVar2 = &uStack_6d;
      do {
        puVar3 = puVar2;
        puVar2 = (undefined4 *)((int)puVar3 + 1);
      } while (*(char *)((int)puVar3 + 1) != '\0');
      *(undefined4 *)((int)puVar3 + 1) = 0x7478742e;
      *(undefined1 *)((int)puVar3 + 5) = 0;
      (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_688,(int)&uStack_6d + 1,0);
      if (local_688 == 0) break;
      FUN_00570730(extraout_ECX_00,local_8c,"celeb%d_avatar%d");
      FUN_004f17f2((int)local_708);
      FUN_004f1905((int)local_708);
      FUN_004f28da(&local_688);
      FUN_004bd6e1(extraout_ECX_01);
      FUN_004f3ee7(local_530,local_700);
      iVar5 = extraout_ECX_02;
      FUN_0040c3a8();
      FUN_00673e70(local_3e8,local_8c,iVar5);
      FUN_004099f3();
      FUN_00570730(extraout_ECX_03,(char *)((int)&uStack_2d + 1),"celebrity\\celeb%d_DriverDNA%d");
      puVar2 = &uStack_2d;
      do {
        puVar3 = puVar2;
        puVar2 = (undefined4 *)((int)puVar3 + 1);
      } while (*(char *)((int)puVar3 + 1) != '\0');
      *(undefined4 *)((int)puVar3 + 1) = 0x7478742e;
      *(undefined1 *)((int)puVar3 + 5) = 0;
      (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_684,(int)&uStack_2d + 1,0);
      if (local_684 == 0) {
        iVar5 = (int)&uStack_2d + 1;
        FUN_004320d2();
      }
      else {
        FUN_00494a45(&local_684);
        iVar5 = extraout_ECX_04;
      }
      FUN_00570730(iVar5,(char *)((int)&uStack_2d + 1),"celebrity\\celeb%d_carsetup_%d");
      puVar2 = &uStack_2d;
      do {
        puVar3 = puVar2;
        puVar2 = (undefined4 *)((int)puVar3 + 1);
      } while (*(char *)((int)puVar3 + 1) != '\0');
      *(undefined4 *)((int)puVar3 + 1) = 0x7461642e;
      *(undefined1 *)((int)puVar3 + 5) = 0;
      (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_680,(int)&uStack_2d + 1,0);
      if (local_680 != 0) {
        FUN_004bd767(&local_680);
        FUN_00458157(extraout_ECX_05,"JUICED2K7");
        FUN_0046d5c4();
        iVar6 = 0;
        iVar5 = 0;
        FUN_0046d197();
        in_XMM0_Da = in_XMM0_Da + DAT_007954bc;
        fVar4 = in_XMM0_Da;
        uVar1 = FUN_0046b2d7();
        FUN_0046cf56(local_130,uVar1,fVar4,iVar5,iVar6);
      }
      FUN_004c08b1();
      local_678 = local_678 + 1;
      if (local_680 != 0) {
        FUN_0056f0d0();
        local_680 = 0;
      }
      if (local_684 != 0) {
        FUN_0056f0d0();
        local_684 = 0;
      }
      FUN_004bd704();
      FUN_004f1880((int)local_708);
      iVar5 = extraout_ECX_06;
      if (local_688 != 0) {
        FUN_0056f0d0();
        local_688 = 0;
        iVar5 = extraout_ECX_07;
      }
    }
    FUN_00570730(extraout_ECX_00,local_4c,"default%d");
    FUN_00570060(local_f0,local_4c);
    puVar2 = FUN_004bd9fa();
    iVar5 = local_67c + 0x14;
    if (param_1 != 0) {
      FUN_004bd7b5();
    }
    FUN_00570060((char *)((int)puVar2 + iVar5),local_4c);
    FUN_004c0962();
    FUN_00520d73();
    FUN_00521be0(1,0,local_670,0,local_ac,0,0,&local_68c);
    local_670[0] = IJETParseCallback::vftable;
    FUN_004bd8fd();
    local_67c = local_67c + 0x54;
    local_674 = local_674 + 1;
  } while (local_67c < 0x24c);
  FUN_0040c332(&local_68c);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

