// FUN_0043c896 at 0043c896

undefined4 __fastcall FUN_0043c896(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack00000004;
  int local_10;
  undefined4 local_8;
  
  puVar4 = (undefined4 *)(*(int *)(DAT_007a08e8 + 0x370) + 0x48);
  *(undefined4 **)(param_1 + 0xcc) = puVar4;
  puVar5 = (undefined4 *)(param_1 + 0xc);
  for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar3 = FUN_0056a1a0("GFXMENU",0);
  *(int *)(param_1 + 0xec) = iVar3;
  if (iVar3 != 0) {
    FUN_00555530(0);
  }
  *(undefined2 *)(param_1 + 0xd0) = 0;
  uVar1 = FUN_0056a1a0("SL_GRAPHICS",0);
  *(undefined4 *)(param_1 + 0xd4) = uVar1;
  uVar1 = FUN_0056a1a0("SL_GAMMA",0);
  *(undefined4 *)(param_1 + 0xd8) = uVar1;
  uVar1 = FUN_0056a1a0("SL_POST_PRO",0);
  *(undefined4 *)(param_1 + 0xdc) = uVar1;
  uVar1 = FUN_0056a1a0("GRAPHICS_HIGHLIGHTS",0);
  *(undefined4 *)(param_1 + 0xe0) = uVar1;
  uVar1 = FUN_0056a1a0("GAMMA_HIGHLIGHT",0);
  *(undefined4 *)(param_1 + 0xe4) = uVar1;
  uVar1 = FUN_0056a1a0("POST_PRO_HIGHLIGHT",0);
  *(undefined4 *)(param_1 + 0xe8) = uVar1;
  piVar2 = (int *)(param_1 + 0xd4);
  local_10 = 3;
  do {
    iVar3 = *piVar2;
    *(undefined4 *)(iVar3 + 0x14c) =
         *(undefined4 *)((int)piVar2 + *(int *)(param_1 + 0xcc) + (-0x20 - param_1));
    *(undefined4 *)(iVar3 + 0x160) = 0;
    FUN_0047f22c(piVar2[3] + 0x5c);
    piVar2 = piVar2 + 1;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  *(undefined4 *)(*(int *)(param_1 + 0xd4 + *(short *)(param_1 + 0xd0) * 4) + 0x160) = 1;
  FUN_0047f22c(*(int *)(param_1 + 0xe0 + *(short *)(param_1 + 0xd0) * 4) + 0x5c);
  if (DAT_0076bac4 != 0) {
    iVar3 = FUN_0056a1a0("GAMMA_MIN",0);
    local_8 = 0;
    if (iVar3 != 0) {
      local_8 = CONCAT13(0x3f,(int3)*(undefined4 *)(iVar3 + 0x1cc));
      FUN_0043346a(local_8);
    }
    iVar3 = FUN_0056a1a0("GAMMA_MAX",0);
    if (iVar3 != 0) {
      FUN_0043346a(local_8);
    }
    local_8 = CONCAT13(0x3f,(int3)*(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x154));
    FUN_004335ed(local_8);
    uStack00000004 = 1;
    FUN_0047f22c(*(int *)(param_1 + 0xd8) + 0x5c);
    uStack00000004 = 1;
    FUN_0047f22c(*(int *)(param_1 + 0xe4) + 0x5c);
  }
  return 1;
}

