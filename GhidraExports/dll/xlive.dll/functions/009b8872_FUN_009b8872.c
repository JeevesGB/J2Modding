// FUN_009b8872 at 009b8872

void __thiscall FUN_009b8872(int param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  
  FUN_009b806f(*(undefined4 *)(param_2 + 0x38),param_3);
  puVar4 = *(uint **)(param_1 + 0x28U);
  FUN_009ad434(param_2 + 4U);
  puVar1 = (uint *)(param_2 + 0xc);
  if ((uint *)*puVar1 != puVar1) {
    puVar2 = (uint *)(param_1 + 0x40);
    puVar5 = (uint *)*puVar2;
    if ((puVar1 == (uint *)(-(uint)(puVar5 != puVar2) & (uint)puVar5)) &&
       ((*(byte *)(param_1 + 0x9c) & 0x40) == 0)) {
      if ((-(uint)(puVar5 != puVar2) & (uint)puVar5) ==
          (-(uint)(*(uint **)(param_1 + 0x44) != puVar2) & *(uint *)(param_1 + 0x44))) {
        FUN_009b7ef7();
      }
      else {
        iVar6 = *(int *)((-(uint)(*puVar1 != param_1 + 0x40U) & *puVar1) + 0x14);
        if (iVar6 != *(int *)(param_2 + 0x20)) {
          FUN_009b7fcb(*(int *)(param_1 + 0x84) + iVar6);
        }
      }
    }
    FUN_009ad434(puVar1);
  }
  *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + -1;
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) - *(int *)(param_2 + 0x38);
  if (((-(uint)(puVar4 != (uint *)(param_1 + 0x28U)) & (uint)puVar4) == param_2 + 4U) &&
     ((*(byte *)(param_1 + 0x9c) & 0x40) == 0)) {
    piVar3 = (int *)(param_1 + 0x28);
    if ((int *)*piVar3 == piVar3) {
      FUN_009b856b(param_1);
    }
    else {
      uVar7 = -(uint)((int *)*piVar3 != piVar3) & (uint)*piVar3;
      FUN_009b854a(param_1,*(undefined4 *)(uVar7 + 0x14),*(undefined4 *)(uVar7 + 0x18));
    }
  }
  return;
}

