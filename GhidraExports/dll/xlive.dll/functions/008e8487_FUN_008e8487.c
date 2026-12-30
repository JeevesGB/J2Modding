// FUN_008e8487 at 008e8487

void FUN_008e8487(int param_1,undefined8 *param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  
  memset(param_2,0,0x90);
  if (param_3 == 0) {
    uVar7 = FUN_008c03e0();
    *param_2 = uVar7;
    uVar1 = FUN_008e7e97();
    if ((0x14 < uVar1) && (uVar1 = FUN_008e7e97(), 0x15 < uVar1)) {
      sVar2 = FUN_008e7e97();
      uVar1 = sVar2 - 0x16U;
      if (*(ushort *)(param_1 + 0x14) <= (ushort)(sVar2 - 0x16U)) {
        uVar1 = *(ushort *)(param_1 + 0x14);
      }
      uVar3 = (uint)(uVar1 >> 1);
      if (0x3e < uVar3) {
        uVar3 = 0x3f;
      }
      if (uVar3 != 0) {
        puVar4 = (undefined2 *)(param_1 + 0x16);
        puVar5 = (undefined2 *)((int)param_2 + 0xc);
        uVar6 = uVar3;
        do {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      *(undefined2 *)((int)param_2 + uVar3 * 2 + 0xc) = 0;
      *(uint *)(param_2 + 1) = uVar3;
    }
  }
  return;
}

