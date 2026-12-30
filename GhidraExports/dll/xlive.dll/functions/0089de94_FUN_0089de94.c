// FUN_0089de94 at 0089de94

undefined4 FUN_0089de94(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = FUN_00500f38();
  if (iVar1 != 0) {
    local_14 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    local_10 = 0;
    uVar2 = FUN_00500f40("createprofile.xex",*(undefined4 *)(DAT_00a79abc + 0x58),&local_14,0x10,0,0
                        );
    return uVar2;
  }
  return 0x80004005;
}

