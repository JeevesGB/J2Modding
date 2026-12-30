// FUN_0084b6cf at 0084b6cf

undefined4 * __thiscall FUN_0084b6cf(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_c;
  
  local_c = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_c[1] + 0x51) == '\0') {
    uVar1 = *(uint *)(param_2 + 0x14);
    uVar2 = *(uint *)(param_2 + 0x18);
    puVar7 = (undefined4 *)local_c[1];
    do {
      uVar3 = puVar7[8];
      if ((uint)puVar7[9] < 0x10) {
        puVar6 = puVar7 + 4;
      }
      else {
        puVar6 = (undefined4 *)puVar7[4];
      }
      uVar5 = uVar1;
      if (uVar3 <= uVar1) {
        uVar5 = uVar3;
      }
      puVar4 = (undefined4 *)(param_2 + 4);
      if (0xf < uVar2) {
        puVar4 = *(undefined4 **)(param_2 + 4);
      }
      uVar5 = FUN_00849c74(puVar4,puVar6,uVar5);
      if (uVar5 == 0) {
        if (uVar3 <= uVar1) {
          uVar5 = (uint)(uVar1 != uVar3);
          goto LAB_0084b741;
        }
LAB_0084b743:
        puVar6 = (undefined4 *)*puVar7;
        local_c = puVar7;
      }
      else {
LAB_0084b741:
        if ((int)uVar5 < 0) goto LAB_0084b743;
        puVar6 = (undefined4 *)puVar7[2];
      }
      puVar7 = puVar6;
    } while (*(char *)((int)puVar6 + 0x51) == '\0');
  }
  return local_c;
}

