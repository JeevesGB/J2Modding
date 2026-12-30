// FUN_008814ea at 008814ea

void __fastcall FUN_008814ea(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 uVar6;
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  undefined1 local_58 [36];
  undefined1 local_34 [8];
  undefined1 local_2c [16];
  undefined1 local_1c [4];
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = **(undefined4 **)(param_1 + 0x44);
  uVar2 = (*(undefined4 **)(param_1 + 0x44))[1];
  iVar4 = param_1 + 0x54;
  iVar3 = FUN_00977514(iVar4,0x581,8,local_34,local_5c,local_60);
  if ((((iVar3 == 0) &&
       (iVar3 = FUN_00977514(iVar4,0x883,0x24,local_58,local_5c,local_60), iVar3 == 0)) &&
      (iVar3 = FUN_00977514(iVar4,0x884,0x10,local_2c,local_5c,local_60), iVar3 == 0)) &&
     ((iVar4 = FUN_00977514(iVar4,0x385,2,local_1c,local_5c,local_60), iVar4 == 0 &&
      (iVar4 = FID_conflict__StringCchCopyA_12(local_18,0x10,*(int *)(param_1 + 0x44) + 0x29),
      -1 < iVar4)))) {
    uVar6 = 0xffffffff;
    if ((*(uint *)(DAT_00a7900c + 0x5c) & 0x400) != 0) {
      uVar6 = *(undefined4 *)(DAT_00a7900c + 0x70);
    }
    iVar4 = FUN_009d0aad(uVar6,*(undefined1 *)(DAT_00a7900c + 0x6b8),uVar1,uVar2,local_18,local_58,
                         param_1 + 4);
    DVar5 = GetTickCount();
    *(DWORD *)(param_1 + 0x24) = DVar5;
    if (-1 < iVar4) {
      FUN_0087ff4a(0,0);
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
  }
  FUN_0045228a();
  return;
}

