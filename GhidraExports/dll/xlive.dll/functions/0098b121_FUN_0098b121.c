// FUN_0098b121 at 0098b121

undefined4 FUN_0098b121(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0098b0d1();
  while (puVar1 != (undefined4 *)0x0) {
    uVar4 = 0;
    local_8 = 0;
    FUN_00548659(0xfffe07d1,*puVar1,0x10,puVar1[2],*(undefined2 *)(puVar1 + 3),puVar1[4],&local_8,0,
                 0);
    iVar2 = FUN_00543191(local_8);
    if (iVar2 != 0) {
      uVar3 = (uint)*(ushort *)(puVar1 + 1);
      if (uVar3 != 0) {
        do {
          uVar3 = uVar3 - uVar4;
          if (0xf < uVar3) {
            uVar3 = 0x10;
          }
          FUN_0054819e(0xfffe07d1,*puVar1,uVar3,puVar1[2] + uVar4 * 8,*(undefined2 *)(puVar1 + 3),
                       puVar1[4],1,&local_8,iVar2,0);
          uVar3 = (uint)*(ushort *)(puVar1 + 1);
          uVar4 = uVar4 + 0x10;
        } while (uVar4 < uVar3);
      }
      FUN_005431b5(iVar2);
    }
    FUN_0098b0fa();
    puVar1 = (undefined4 *)FUN_0098b0d1();
  }
  return 0;
}

