// FUN_0087c58b at 0087c58b

void __fastcall FUN_0087c58b(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int local_d0;
  int local_cc;
  int local_c8;
  undefined4 local_b4;
  undefined1 local_88 [128];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
  uVar5 = *(uint *)(*(int *)(param_1 + 0x3c) + 0xb908);
  uVar4 = 0;
  FUN_008b71ee(*(undefined4 *)(param_1 + 4),0,uVar5);
  if (uVar5 <= *(uint *)(param_1 + 0x48)) {
    *(uint *)(param_1 + 0x48) = uVar5 - 1;
  }
  if (((*(int *)(param_1 + 0x44) != 0) || (*(int *)(param_1 + 0x40) != 0)) && (uVar5 != 0)) {
    do {
      iVar2 = FUN_0087bc57(uVar4,&local_cc,1);
      if (((iVar2 != 0) && (*(int *)(param_1 + 0x40) == local_cc)) &&
         (*(int *)(param_1 + 0x44) == local_c8)) {
        *(uint *)(param_1 + 0x48) = uVar4;
        break;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  FUN_00953367(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x48));
  uVar6 = *(undefined4 *)(param_1 + 0x48);
  uVar3 = FUN_0093eb98(*(undefined4 *)(param_1 + 4));
  FUN_0087beeb(uVar3,uVar6,uVar1);
  uVar5 = 0;
  local_d0 = 0;
  if (*(int *)(*(int *)(param_1 + 0x3c) + 0xb908) != 0) {
    uVar4 = *(uint *)(*(int *)(param_1 + 0x3c) + 0xb908);
    do {
      iVar2 = FUN_0087bc57(uVar5,&local_cc,0);
      if ((iVar2 != 0) && (iVar2 = FUN_0087bd3b(local_b4), iVar2 != 0)) {
        local_d0 = local_d0 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
    if (local_d0 != 0) {
      iVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x4a);
      if (iVar2 != 0) {
        FUN_00547c82(local_88,0x40,iVar2,local_d0);
        FUN_00883e75(*(undefined4 *)(param_1 + 8),local_88);
      }
      FUN_00547c82(local_88,0x40,&DAT_0043831c,local_d0);
      goto LAB_0087c714;
    }
  }
  uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x49);
  FUN_00883e75(*(undefined4 *)(param_1 + 8),uVar1);
LAB_0087c714:
  *(int *)(DAT_00a7900c + 0x6d0) = local_d0;
  FUN_0045228a();
  return;
}

