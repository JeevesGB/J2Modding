// FUN_004b7b54 at 004b7b54

undefined4 __fastcall FUN_004b7b54(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar2 = FUN_0056a1a0("PLAYER2_START_TXT",0);
  piVar4 = DAT_007992b8;
  *(undefined4 *)(param_1 + 0xfc) = uVar2;
  FUN_004f3ee7(*(int **)(param_1 + 0x14),(int *)piVar4[*(int *)(DAT_007992bc + 0x74) * 0x1e + 3]);
  pvVar1 = *(void **)(*(int *)(DAT_007a08e8 + 0x4c) + 8);
  FUN_004fefb2(pvVar1,param_1 + 0x20,*(undefined4 **)((int)pvVar1 + 8),*(int **)(param_1 + 0x14),
               (int *)0x0,0,0);
  FUN_004fdf94(*(int **)(param_1 + 0x18),0);
  FUN_004f1a45(param_1 + 0xc,(undefined1 *)0x1,0,DAT_0078f290);
  FUN_0040ac79("SplitScreen_CreateAvatar1");
  FUN_0040ad0d("SplitScreen_CreateAvatar1");
  FUN_004ff12f((int *)(param_1 + 0x20),&local_38);
  *(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x680) = param_1 + 0xc;
  FUN_004f3ee7(*(int **)(param_1 + 0x8c),
               (int *)DAT_007992b8[*(int *)(DAT_007992bc + 0x74) * 0x1e + 3]);
  pvVar1 = *(void **)(*(int *)(DAT_007a08e8 + 0x4c) + 8);
  FUN_004fefb2(pvVar1,param_1 + 0x98,*(undefined4 **)((int)pvVar1 + 8),*(int **)(param_1 + 0x8c),
               (int *)0x0,0,0);
  FUN_004fdf94(*(int **)(param_1 + 0x90),0);
  FUN_004f1a45(param_1 + 0x84,(undefined1 *)0x1,0,DAT_0078f290);
  puVar3 = (undefined4 *)FUN_0040ac79("SplitScreen_CreateAvatar2");
  local_38 = *puVar3;
  local_34 = puVar3[1];
  local_30 = puVar3[2];
  puVar3 = (undefined4 *)FUN_0040ad0d("SplitScreen_CreateAvatar2");
  local_28 = *puVar3;
  local_24 = puVar3[1];
  local_20 = puVar3[2];
  FUN_004ff12f((int *)(param_1 + 0x98),&local_38);
  FUN_004152a3(this,"SplitScreen_SelectAvatar",0,0,0);
  FUN_004ace01();
  FUN_004aeae5();
  piVar4 = (int *)DAT_007992b8[*(int *)(DAT_007992bc + 0x74) * 0x1e + 3];
  FUN_004ace01();
  FUN_004acf64(piVar4,0,1);
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(param_1 + 0x50c);
  local_40 = 0;
  if (0 < *DAT_007992b8) {
    local_44 = 0;
    piVar4 = DAT_007992b8;
    do {
      local_3c = *(int *)(local_44 + 0xc + (int)piVar4);
      if ((*(byte *)(local_3c + 0x24) & 0x87) == 0) {
        FUN_0042a6cb(&local_3c);
        piVar4 = DAT_007992b8;
      }
      local_40 = local_40 + 1;
      local_44 = local_44 + 0x78;
    } while (local_40 < *piVar4);
  }
  *(undefined4 *)(param_1 + 0x108) = 0;
  return 1;
}

