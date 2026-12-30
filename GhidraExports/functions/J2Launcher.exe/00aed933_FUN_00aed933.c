// FUN_00aed933 at 00aed933

void FUN_00aed933(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined1 local_418 [512];
  char local_218 [512];
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00aee3b7(&PTR_FUN_0041a0ac,0,0x20019,&local_8);
  iVar2 = FUN_00688746(0x80000002,uVar1);
  if (iVar2 == 0) {
    puVar7 = &local_18;
    pcVar6 = local_218;
    uVar1 = 0;
    local_14 = 0;
    local_10 = 0x200;
    local_18 = 0x200;
    iVar2 = FUN_00696a80(local_8,0,local_418,&local_10,0);
    if (iVar2 == 0) {
      local_c = local_c + 0x204;
      do {
        puVar5 = &DAT_0041a0a4;
        pcVar3 = __strlwr(local_218);
        iVar2 = FUN_00af6804(pcVar3,puVar5,uVar1,pcVar6,puVar7);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 4) = 0;
        }
        uVar4 = FUN_00af2512(local_218);
        uVar4 = FUN_00aeb843(uVar4,local_418);
        FUN_00aed8f3(uVar4);
        local_14 = local_14 + 1;
        local_10 = 0x200;
        local_18 = 0x200;
        iVar2 = FUN_00696a80(&local_10,0,0,local_218,&local_18);
      } while (iVar2 == 0);
    }
    FUN_0059dc95(local_8);
  }
  return;
}

