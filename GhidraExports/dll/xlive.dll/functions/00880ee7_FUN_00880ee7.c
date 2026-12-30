// FUN_00880ee7 at 00880ee7

undefined4 __fastcall FUN_00880ee7(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_8;
  
  iVar3 = *(int *)(param_1 + 0x8c);
  puVar5 = *(undefined4 **)(iVar3 + 4);
  uVar1 = *puVar5;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = puVar5[1];
  local_8 = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x54);
  puVar5 = (undefined4 *)(*(int *)(iVar3 + 4) + 8);
  puVar6 = (undefined4 *)(param_1 + 0x58);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar3 = *(int *)(iVar3 + 4);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar3 + 0x2c);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar3 + 0x30);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar3 + 0x34);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar3 + 0x38);
  iVar3 = FUN_0087fedd(uVar1,uVar2);
  if (iVar3 != 0) {
    iVar3 = FUN_0087ff27();
    if (iVar3 != 0) {
      iVar3 = FUN_00976ee0(*(undefined4 *)(DAT_00a7900c + 0x6b0),
                           *(undefined4 *)(DAT_00a7900c + 0x6b4),param_1 + 0x44,1,0,param_1 + 4);
      if ((iVar3 == 0) || (iVar3 == 0x3e5)) {
        *(undefined4 *)(param_1 + 0x30) = 0;
        FUN_0087ff4a(0,0x2000002);
        local_8 = 1;
      }
    }
  }
  return local_8;
}

