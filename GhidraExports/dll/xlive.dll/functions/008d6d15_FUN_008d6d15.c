// FUN_008d6d15 at 008d6d15

undefined4 __thiscall FUN_008d6d15(int param_1,uint param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = *(uint *)(param_2 + 0x200);
  uVar4 = -(uint)(uVar5 != 0) & param_2;
  if (uVar4 != 0) {
    puVar1 = *(undefined4 **)(uVar4 + 8);
    uVar4 = -(uint)(1 < uVar5) & param_2 + 0x10;
    if (uVar4 != 0) {
      puVar2 = *(uint **)(uVar4 + 8);
      uVar5 = -(uint)(2 < uVar5) & param_2 + 0x20;
      if (uVar5 != 0) {
        puVar3 = *(undefined4 **)(uVar5 + 8);
        iVar6 = FUN_008d6a7a(*puVar1,puVar1[1],&param_2);
        if (iVar6 != 0) {
          param_1 = param_2 * 0x168 + param_1;
          *puVar2 = *(uint *)(param_1 + 0x280) & 0xf711f;
          *puVar3 = *(undefined4 *)(param_1 + 0x284);
          puVar3[1] = *(undefined4 *)(param_1 + 0x288);
          return 0;
        }
      }
    }
  }
  return 0x80070057;
}

