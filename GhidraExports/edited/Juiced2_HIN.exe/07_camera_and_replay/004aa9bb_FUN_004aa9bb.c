// FUN_004aa9bb at 004aa9bb

void FUN_004aa9bb(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_ECX_01;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *local_94;
  undefined1 local_90 [4];
  char local_8c [4];
  undefined1 auStack_88 [128];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_004aa974();
  iVar4 = 0;
  do {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_00401063(0x25c8,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      local_94 = (undefined4 *)0x0;
      uVar3 = extraout_ECX;
    }
    else {
      local_94 = FUN_0046a417(puVar2);
      uVar3 = extraout_ECX_00;
    }
    iVar4 = iVar4 + 1;
    FUN_00570730(uVar3,local_8c,"racelabcars\\racelab_carsetup%d");
    puVar2 = (undefined4 *)(local_90 + 3);
    do {
      puVar5 = puVar2;
      puVar2 = (undefined4 *)((int)puVar5 + 1);
    } while (*(char *)((int)puVar5 + 1) != '\0');
    *(undefined4 *)((int)puVar5 + 1) = 0x7461642e;
    *(undefined1 *)((int)puVar5 + 5) = 0;
    __strlwr(local_8c);
    (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(local_90,local_8c,0);
    if (local_90 != (undefined1  [4])0x0) {
      FUN_0046b8e6(local_94,(undefined4 *)local_90);
      FUN_00458157(extraout_ECX_01,"JUICED2K7");
      FUN_0046d5c4();
    }
    FUN_0042a6cb(&local_94);
    if (local_90 != (undefined1  [4])0x0) {
      FUN_0056f0d0();
      local_90 = (undefined1  [4])0x0;
    }
  } while (iVar4 < 10);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

