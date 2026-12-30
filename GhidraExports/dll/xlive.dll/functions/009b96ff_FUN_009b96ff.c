// FUN_009b96ff at 009b96ff

undefined4 __thiscall FUN_009b96ff(int param_1,undefined4 param_2,int param_3)

{
  ushort *puVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  ushort local_16;
  byte local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  iVar2 = param_3;
  lVar3 = FUN_009b94b0(&local_8);
  if (lVar3 == 0) {
    if ((*(byte *)(param_1 + 0x50) & 1) == 0) {
      return 0;
    }
    FUN_009ba215(*(undefined4 *)(param_1 + 8));
    FUN_009ba215(*(undefined4 *)(param_1 + 8));
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x12;
    FUN_009b944f(param_2,0,0);
  }
  else {
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x10;
    puVar1 = (ushort *)FUN_009b9fe6();
    *(ushort **)(param_3 + 4) = puVar1;
    FUN_009ba411((uint)*puVar1 + *(int *)(puVar1 + (0x22 - (uint)*(byte *)((int)puVar1 + 3)) * 4));
    local_8 = 0;
    param_3._3_1_ = local_14 & 0x20;
    if ((local_14 & 0x20) != 0) {
      local_8 = 2;
      uVar4 = FUN_009b932a(*(undefined4 *)(iVar2 + 4));
      *(undefined8 *)(param_1 + 0x40) = uVar4;
      if ((local_14 & 0x40) != 0) {
        *(short *)(param_1 + 0x48) = *(short *)(param_1 + 0x48) + 1;
      }
    }
    if (((local_14 & 0x40) != 0) && (local_8 = local_8 | 1, param_3._3_1_ == 0)) {
      *(short *)(param_1 + 0x4a) = *(short *)(param_1 + 0x4a) + 1;
    }
    if (local_10 == 0x80) {
      FUN_009b9401(param_2,-(uint)(local_16 != 0) & local_c,local_16,local_8);
    }
    else if (local_10 == 1) {
      FUN_009b93b9(param_2,local_c + 9,local_16 - 9);
    }
    else {
      if (local_10 != 2) {
        *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffffef;
        return 0;
      }
      if (local_16 - 6 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = local_c + 6;
      }
      FUN_009b944f(param_2,iVar2,local_16 - 6);
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 2;
    }
  }
  return 1;
}

