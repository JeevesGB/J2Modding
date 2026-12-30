// FUN_004bea65 at 004bea65

void __fastcall FUN_004bea65(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined *puVar3;
  undefined4 extraout_ECX_00;
  void *extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined *extraout_ECX_04;
  undefined *extraout_ECX_05;
  undefined4 *puVar4;
  undefined1 local_6e4 [8];
  int *local_6dc;
  int *local_66c;
  int local_668;
  int local_664;
  int local_660;
  int local_65c;
  int local_658;
  undefined **local_654;
  int local_650;
  int local_64c [260];
  undefined **local_23c [91];
  char local_d0 [72];
  char local_88 [32];
  char local_68 [31];
  undefined4 uStack_49;
  undefined1 auStack_44 [27];
  undefined4 uStack_29;
  undefined1 auStack_24 [28];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_66c = param_1;
  FUN_004bf09f(param_1);
  FUN_004c0bac();
  FUN_00639400(*(int **)(DAT_007a08e8 + 0x28),&local_668,"retail",0,2,3);
  local_664 = 0;
  local_660 = 0;
  local_654 = &PTR_DAT_007732d8;
  do {
    FUN_004be6a6();
    puVar3 = *local_654;
    FUN_00570730(extraout_ECX,local_88,"Retail\\contest_%s.txt");
    local_650 = 0;
    while( true ) {
      FUN_00570730(puVar3,(char *)((int)&uStack_29 + 1),"Retail\\character%d_%s");
      puVar2 = &uStack_29;
      do {
        puVar4 = puVar2;
        puVar2 = (undefined4 *)((int)puVar4 + 1);
      } while (*(char *)((int)puVar4 + 1) != '\0');
      *(undefined4 *)((int)puVar4 + 1) = 0x7478742e;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_65c,(int)&uStack_29 + 1,0);
      if (local_65c == 0) break;
      FUN_004f17f2((int)local_6e4);
      FUN_004f1905((int)local_6e4);
      FUN_004f28da(&local_65c);
      FUN_004bd6e1(extraout_ECX_01);
      FUN_004f3ee7(local_64c,local_6dc);
      FUN_004099f3();
      FUN_00570730(extraout_ECX_02,(char *)((int)&uStack_49 + 1),"Retail\\carsetup%d_%s");
      puVar2 = &uStack_49;
      do {
        puVar4 = puVar2;
        puVar2 = (undefined4 *)((int)puVar4 + 1);
      } while (*(char *)((int)puVar4 + 1) != '\0');
      *(undefined4 *)((int)puVar4 + 1) = 0x7461642e;
      *(undefined1 *)((int)puVar4 + 5) = 0;
      (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&local_658,(int)&uStack_49 + 1,0);
      if (local_658 != 0) {
        FUN_004bd767(&local_658);
        FUN_00458157(extraout_ECX_03,"JUICED2K7");
        FUN_0046d5c4();
      }
      FUN_004c08b1();
      local_650 = local_650 + 1;
      if (local_658 != 0) {
        FUN_0056f0d0();
        local_658 = 0;
      }
      FUN_004bd704();
      FUN_004f1880((int)local_6e4);
      puVar3 = extraout_ECX_04;
      if (local_65c != 0) {
        FUN_0056f0d0();
        local_65c = 0;
        puVar3 = extraout_ECX_05;
      }
    }
    FUN_00570730(extraout_ECX_00,local_68,"default%d");
    FUN_00570060(local_d0,local_68);
    puVar2 = FUN_004be809();
    iVar1 = local_660 + 0x28;
    FUN_004bd7b5();
    FUN_00570060((char *)((int)puVar2 + iVar1),local_68);
    FUN_004c0b6c();
    FUN_00520d73();
    local_650 = 0;
    FUN_00521be0(0,0,local_23c,0,local_88,0,1,&local_650);
    FUN_0040c332(&local_650);
    local_23c[0] = IJETParseCallback::vftable;
    FUN_004be6de();
    local_654 = local_654 + 1;
    local_664 = local_664 + 1;
    local_660 = local_660 + 0x54;
  } while ((int)local_654 < 0x77330c);
  FUN_0040c332(&local_668);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

