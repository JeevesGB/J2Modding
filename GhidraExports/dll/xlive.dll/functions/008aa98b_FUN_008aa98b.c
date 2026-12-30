// FUN_008aa98b at 008aa98b

undefined4 __thiscall FUN_008aa98b(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_8;
  
  local_8 = 0;
  uVar3 = FUN_008b8f5d();
  if (uVar3 < *(uint *)(param_1 + 600)) {
    puVar1 = (undefined4 *)(param_1 + 0x2ec);
    FUN_0087cfb6();
    uVar4 = FUN_008a362d(0xf8);
    FUN_0087dcf1(puVar1,uVar4);
    FUN_0087dcf1(puVar1,&DAT_0044b65c);
    uVar4 = FUN_008b8f5d();
    uVar5 = FUN_008a362d(0xf6);
    FUN_0087dcf1(puVar1,uVar5,uVar4);
    FUN_0087dcf1(puVar1,&DAT_0044b658);
    uVar4 = *(undefined4 *)(param_1 + 600);
    uVar5 = FUN_008a362d(0xf7);
    FUN_0087dcf1(puVar1,uVar5,uVar4);
    *(undefined4 *)(param_1 + 0x25c) = 6;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x830);
    uVar4 = FUN_008a362d(0xf9);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc) = uVar4;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10) = *puVar1;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14) = 1;
    iVar2 = *(int *)(param_1 + 0xc);
    uVar5 = 0;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    uVar4 = FUN_008a362d(0x194);
    FUN_009c9f7a(uVar4,uVar5);
    uVar5 = 0;
    uVar4 = FUN_008a362d(0x15d);
    FUN_009c9f7a(uVar4,uVar5);
    FUN_009ca065();
  }
  else {
    local_8 = FUN_008bad67(param_2);
  }
  return local_8;
}

