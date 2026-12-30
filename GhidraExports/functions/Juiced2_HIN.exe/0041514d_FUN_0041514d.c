// FUN_0041514d at 0041514d

void FUN_0041514d(int param_1)

{
  int in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint local_18;
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  
  if (in_EAX == 0) {
    *(undefined4 *)(param_1 + 0x66c) = 0;
    *(undefined4 *)(param_1 + 0x670) = 0;
    *(undefined4 *)(param_1 + 0x674) = 0;
    *(undefined4 *)(param_1 + 0x678) = 0;
    *(undefined4 *)(param_1 + 0x67c) = 0;
    if (*(int *)(DAT_007a08e8 + 0x3c8) != 0) {
      local_18 = 0;
      do {
        iVar3 = *(int *)(*(int *)(DAT_007a08e8 + 0x3c8) + 0xc + local_18);
        local_c = iVar3;
        if (iVar3 != 0) {
          FUN_0041827d();
          local_14 = 0;
          FUN_005f0bd0(iVar3,&local_14);
          FUN_0040c332(&local_14);
        }
        FUN_0040c66e((int)local_10);
        local_18 = local_18 + 8;
      } while (local_18 < 0x28);
    }
    *(undefined4 *)(param_1 + 0x618) = 0x40a00000;
    *(undefined4 *)(param_1 + 0x61c) = 0x40a00000;
    *(undefined4 *)(param_1 + 0x620) = 0x40a00000;
    if (*(int *)(param_1 + 0x658) != 0) {
      *(int *)(param_1 + 0x658) = 0;
    }
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x66c);
    puVar1 = (undefined4 *)(in_EAX + 0xc);
    iVar3 = 5;
    do {
      *puVar2 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
      *(undefined4 *)(param_1 + 0x618) = 0x40a00000;
      *(undefined4 *)(param_1 + 0x61c) = 0x40a00000;
      *(undefined4 *)(param_1 + 0x620) = 0x40a00000;
    }
    else {
      iVar3 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + *DAT_007992b4 * 4);
      *(undefined4 *)(param_1 + 0x618) = *(undefined4 *)(iVar3 + 0x34);
      *(undefined4 *)(param_1 + 0x61c) = *(undefined4 *)(iVar3 + 0x38);
      *(undefined4 *)(param_1 + 0x620) = *(undefined4 *)(iVar3 + 0x3c);
    }
  }
  return;
}

