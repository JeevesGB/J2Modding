// FUN_0084b643 at 0084b643

undefined4 * __thiscall FUN_0084b643(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  local_4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_4[1] + 0x51) == '\0') {
    uVar1 = *(uint *)(param_2 + 0x18);
    uVar2 = *(uint *)(param_2 + 0x14);
    puVar7 = (undefined4 *)local_4[1];
    do {
      piVar6 = (int *)(param_2 + 4);
      if (0xf < uVar1) {
        piVar6 = (int *)*(int *)(param_2 + 4);
      }
      uVar3 = puVar7[8];
      uVar5 = uVar3;
      if (uVar2 <= uVar3) {
        uVar5 = uVar2;
      }
      if ((uint)puVar7[9] < 0x10) {
        puVar4 = puVar7 + 4;
      }
      else {
        puVar4 = (undefined4 *)puVar7[4];
      }
      uVar5 = FUN_00849c74(puVar4,piVar6,uVar5);
      if (uVar5 == 0) {
        if (uVar2 <= uVar3) {
          uVar5 = (uint)(uVar3 != uVar2);
          goto LAB_0084b6b0;
        }
LAB_0084b6b2:
        puVar4 = (undefined4 *)puVar7[2];
      }
      else {
LAB_0084b6b0:
        if ((int)uVar5 < 0) goto LAB_0084b6b2;
        puVar4 = (undefined4 *)*puVar7;
        local_4 = puVar7;
      }
      puVar7 = puVar4;
    } while (*(char *)((int)puVar4 + 0x51) == '\0');
  }
  return local_4;
}

