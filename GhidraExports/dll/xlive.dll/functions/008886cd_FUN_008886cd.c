// FUN_008886cd at 008886cd

undefined4 __fastcall FUN_008886cd(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  if (((*(int *)(param_1 + 0x54) != *(int *)(DAT_00a7900c + 0x6b0)) ||
      (*(int *)(param_1 + 0x58) != *(int *)(DAT_00a7900c + 0x6b4))) &&
     (iVar1 = FUN_00879893(*(int *)(param_1 + 0x54),*(int *)(param_1 + 0x58)), iVar1 == 0)) {
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xa6);
    uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xa5);
    local_10 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xa7);
    local_c = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xa4);
    iVar1 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar3,2,&local_10,1,0,2);
    if (-1 < iVar1) {
      local_8 = 0;
    }
    *(undefined4 *)(param_1 + 0x2cd8) = 1;
    return local_8;
  }
  uVar2 = FUN_00887b48();
  return uVar2;
}

