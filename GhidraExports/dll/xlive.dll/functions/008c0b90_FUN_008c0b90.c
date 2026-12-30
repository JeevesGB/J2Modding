// FUN_008c0b90 at 008c0b90

void FUN_008c0b90(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1c [20];
  undefined1 local_8 [4];
  
  uVar2 = 0;
  if (*(int *)(DAT_00a7b3a0 + 0x260) != 0) {
    do {
      iVar1 = FUN_008bd26c(uVar2);
      if (iVar1 != 0) {
        FUN_008c4d2d(local_1c,local_8,param_1);
        iVar1 = FUN_008bd26c(uVar2);
        FUN_009424db(*(undefined4 *)(iVar1 + 0x1c),local_1c);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(DAT_00a7b3a0 + 0x260));
  }
  return;
}

