// FUN_0051a5dc at 0051a5dc

int __thiscall FUN_0051a5dc(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = ((int)this + 9) * 0x14 + *(int *)(DAT_007992bc + 0x50);
  local_c = 0;
  local_8 = 0;
  if (0 < (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x34) {
    uVar1 = (int)this * 0x2d;
    do {
      if ((*(uint *)(param_1 + 0x804 + (uVar1 >> 5) * 4) & 1 << ((byte)uVar1 & 0x1f)) != 0) {
        local_c = local_c + 1;
      }
      local_8 = local_8 + 1;
      uVar1 = uVar1 + 1;
    } while (local_8 < (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x34);
  }
  if ((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x34 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)(((float)local_c * 100.0) /
                 (float)((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x34));
  }
  return iVar2;
}

