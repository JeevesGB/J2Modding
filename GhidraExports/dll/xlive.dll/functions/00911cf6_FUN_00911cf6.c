// FUN_00911cf6 at 00911cf6

void __fastcall FUN_00911cf6(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint local_8;
  
  if ((*(uint *)(param_1 + 4) & 0x180) != 0) {
    local_8 = 0xff0080ff;
    if ((*(int *)(param_1 + 100) != 0) && (*(int *)(*(int *)(param_1 + 100) + 0x70) != 0)) {
      FUN_009108ba(&local_8);
    }
    puVar1 = *(uint **)(param_1 + 0x2c);
    goto joined_r0x00911d76;
  }
  local_8 = (-(uint)(*(int *)(param_1 + 0x70) != 0) & 0x7fff81) - 0xffff01;
  iVar2 = *(int *)(param_1 + 100);
  if (*(int *)(param_1 + 0x70) == 0) {
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 0x6c);
      goto LAB_00911d61;
    }
  }
  else if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x74);
LAB_00911d61:
    if (iVar2 != 0) {
      FUN_009108ba(&local_8);
    }
  }
  puVar1 = *(uint **)(param_1 + 0x2c);
joined_r0x00911d76:
  if (puVar1 != (uint *)0x0) {
    *puVar1 = *puVar1 | 0x100;
    puVar1[3] = local_8;
  }
  return;
}

