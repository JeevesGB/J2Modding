// FUN_004f230a at 004f230a

void __fastcall FUN_004f230a(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  void *this;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  void *this_00;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  void *this_01;
  int iVar5;
  char *pcVar6;
  int local_38;
  int local_30;
  int local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar5 = 0;
  DAT_007992b8 = param_1;
  *param_1 = 0;
  param_1[0x5e7] = 0;
  piVar3 = param_1 + 1;
  do {
    FUN_004f1905((int)piVar3);
    *(char *)piVar3 = (char)iVar5;
    iVar5 = iVar5 + 1;
    piVar3 = piVar3 + 0x1e;
  } while (iVar5 < 0x32);
  local_30 = 1;
  do {
    iVar5 = *param_1;
    *param_1 = iVar5 + 1;
    FUN_00570730(iVar5 * 0x78,local_28,"Player%d");
    FUN_0040cb25(local_28);
    iVar2 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
    if (iVar2 == 1) {
      pcVar6 = "Joueur %d";
    }
    else if (iVar2 == 2) {
      pcVar6 = "Spieler %d";
    }
    else if (iVar2 == 3) {
      pcVar6 = "Giocatore %d";
    }
    else if (iVar2 == 4) {
      pcVar6 = "Jugador %d";
    }
    else {
      pcVar6 = "Player %d";
    }
    FUN_00570730(extraout_ECX,local_28,pcVar6);
    FUN_0040cb25(local_28);
    FUN_00570730(extraout_ECX_00,local_28,"");
    FUN_0040cb25(local_28);
    FUN_00570730(extraout_ECX_01,local_28,"Player01");
    FUN_0040cb25(local_28);
    FUN_00570730(extraout_ECX_02,local_28,"CommonMale");
    FUN_0040cb25(local_28);
    *(byte *)(param_1[iVar5 * 0x1e + 3] + 0x28) = *(byte *)(param_1[iVar5 * 0x1e + 3] + 0x28) & 0xe0
    ;
    *(uint *)(param_1[iVar5 * 0x1e + 3] + 0x24) =
         *(uint *)(param_1[iVar5 * 0x1e + 3] + 0x24) & 0xffffff87;
    *(uint *)(param_1[iVar5 * 0x1e + 3] + 0x24) = *(uint *)(param_1[iVar5 * 0x1e + 3] + 0x24) | 0x80
    ;
    *(uint *)(param_1[iVar5 * 0x1e + 3] + 0x24) =
         *(uint *)(param_1[iVar5 * 0x1e + 3] + 0x24) & 0xfffffff8;
    piVar3 = FUN_00571db0();
    puVar4 = (undefined4 *)FUN_00401063(0x1c,0x10,0,0,piVar3);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_00494e09(this,puVar4);
    }
    FUN_00453954();
    FUN_00499ee3();
    if (local_38 != 0) {
      FUN_0056f0d0();
      local_38 = 0;
    }
    piVar3 = FUN_00571db0();
    iVar5 = FUN_00401063(0x6c,0x10,0,0,piVar3);
    if (iVar5 != 0) {
      FUN_0049571b();
    }
    FUN_00453954();
    FUN_0042a213();
    if (local_2c != 0) {
      FUN_0056f0d0();
      local_2c = 0;
    }
    bVar1 = local_30 < 8;
    local_30 = local_30 + 1;
  } while (bVar1);
  iVar5 = *param_1;
  *param_1 = iVar5 + 1;
  FUN_00570730(param_1,local_28,"Spectator0");
  FUN_0040cb25(local_28);
  iVar2 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
  if (iVar2 == 1) {
    pcVar6 = "Joueur 11";
  }
  else if (iVar2 == 2) {
    pcVar6 = "Spieler 11";
  }
  else if (iVar2 == 3) {
    pcVar6 = "Giocatore 11";
  }
  else if (iVar2 == 4) {
    pcVar6 = "Jugador 11";
  }
  else {
    pcVar6 = "Player 11";
  }
  FUN_00570730(extraout_ECX_03,local_28,pcVar6);
  FUN_0040cb25(local_28);
  FUN_00570730(extraout_ECX_04,local_28,"");
  FUN_0040cb25(local_28);
  FUN_00570730(extraout_ECX_05,local_28,"Player01");
  FUN_0040cb25(local_28);
  FUN_00570730(extraout_ECX_06,local_28,"CommonMale");
  FUN_0040cb25(local_28);
  *(byte *)(param_1[iVar5 * 0x1e + 3] + 0x28) = *(byte *)(param_1[iVar5 * 0x1e + 3] + 0x28) & 0xe0;
  *(uint *)(param_1[iVar5 * 0x1e + 3] + 0x24) =
       *(uint *)(param_1[iVar5 * 0x1e + 3] + 0x24) & 0xffffff87;
  *(uint *)(param_1[iVar5 * 0x1e + 3] + 0x24) = *(uint *)(param_1[iVar5 * 0x1e + 3] + 0x24) | 0x80;
  *(uint *)(param_1[iVar5 * 0x1e + 3] + 0x24) =
       *(uint *)(param_1[iVar5 * 0x1e + 3] + 0x24) & 0xfffffff8;
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x1c,0x10,0,0,piVar3);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_00494e09(this_00,puVar4);
  }
  FUN_00453954();
  FUN_00499ee3();
  if (local_2c != 0) {
    FUN_0056f0d0();
  }
  piVar3 = FUN_00571db0();
  iVar5 = FUN_00401063(0x6c,0x10,0,0,piVar3);
  if (iVar5 != 0) {
    FUN_0049571b();
  }
  FUN_00453954();
  FUN_0042a213();
  if (local_2c != 0) {
    FUN_0056f0d0();
  }
  iVar5 = 0;
  do {
    iVar2 = *param_1;
    *param_1 = iVar2 + 1;
    FUN_00570730(param_1,local_28,"CrewMate%d");
    FUN_0040cb25(local_28);
    iVar5 = iVar5 + 1;
    FUN_00570730(extraout_ECX_07,local_28,"CrewMate %d");
    FUN_0040cb25(local_28);
    FUN_00570730(extraout_ECX_08,local_28,"");
    FUN_0040cb25(local_28);
    FUN_00570730(extraout_ECX_09,local_28,"Char01");
    FUN_0040cb25(local_28);
    FUN_00570730(extraout_ECX_10,local_28,"CommonMale");
    FUN_0040cb25(local_28);
    *(byte *)(param_1[iVar2 * 0x1e + 3] + 0x28) = *(byte *)(param_1[iVar2 * 0x1e + 3] + 0x28) & 0xe0
    ;
    *(uint *)(param_1[iVar2 * 0x1e + 3] + 0x24) =
         *(uint *)(param_1[iVar2 * 0x1e + 3] + 0x24) & 0xffffff87;
    *(uint *)(param_1[iVar2 * 0x1e + 3] + 0x24) = *(uint *)(param_1[iVar2 * 0x1e + 3] + 0x24) | 0x80
    ;
    *(uint *)(param_1[iVar2 * 0x1e + 3] + 0x24) =
         *(uint *)(param_1[iVar2 * 0x1e + 3] + 0x24) & 0xfffffff8;
    piVar3 = FUN_00571db0();
    puVar4 = (undefined4 *)FUN_00401063(0x1c,0x10,0,0,piVar3);
    if (puVar4 != (undefined4 *)0x0) {
      FUN_00494e09(this_01,puVar4);
    }
    FUN_00453954();
    FUN_00499ee3();
    if (local_2c != 0) {
      FUN_0056f0d0();
      local_2c = 0;
    }
    piVar3 = FUN_00571db0();
    iVar2 = FUN_00401063(0x6c,0x10,0,0,piVar3);
    if (iVar2 != 0) {
      FUN_0049571b();
    }
    FUN_00453954();
    FUN_0042a213();
    if (local_38 != 0) {
      FUN_0056f0d0();
      local_38 = 0;
    }
  } while (iVar5 < 3);
  param_1[0x5e7] = *param_1;
  FUN_004f27f9();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

