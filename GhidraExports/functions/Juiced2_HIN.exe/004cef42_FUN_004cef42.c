// FUN_004cef42 at 004cef42

/* WARNING: Removing unreachable block (ram,0x004cf01b) */

void __thiscall FUN_004cef42(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *this_00;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int local_c;
  
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar3 = FUN_00466e62(*(int *)(param_1 + 0x40));
    piVar4 = (int *)FUN_004183d1();
    iVar1 = *(int *)(*piVar4 + 0x1ec);
    this_00 = extraout_ECX;
    if (this != (void *)0x0) {
      InterlockedDecrement((LONG *)((int)this + 4));
      this_00 = extraout_ECX_00;
    }
    iVar2 = DAT_007a08e8;
    if (iVar1 != 0) {
      puVar5 = (undefined1 *)(*(int *)(iVar3 + 0x2a8) + 0xbd0);
      puVar6 = (undefined1 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c) + 0x8c);
      local_c = 0x32;
      do {
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 0x84;
        puVar5 = puVar5 + 0x84;
        local_c = local_c + -1;
      } while (local_c != 0);
      FUN_00466deb(*(void **)(iVar2 + 0x88),*(int *)(*(int *)(iVar2 + 0x4c) + 0x40),0);
      FUN_00476569(*(int *)(iVar3 + 0x214),-1,0);
      piVar4 = (int *)FUN_004183d1();
      *(undefined4 *)(*piVar4 + 0x1ec) = 0;
      this_00 = extraout_ECX_01;
    }
    if (*(int *)(param_1 + 0x4c) == 0) {
      FUN_004ceea4(this_00,param_1,iVar3);
    }
    else if ((*(int *)(param_1 + 0x4c) == 1) &&
            (FUN_004ceea4(this_00,param_1,iVar3), *(int *)(param_1 + 0x54) != 0)) {
      FUN_00460970();
    }
  }
  return;
}

