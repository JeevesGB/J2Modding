// FUN_008e86dc at 008e86dc

void FUN_008e86dc(int param_1,undefined8 *param_2,int param_3)

{
  ushort uVar1;
  undefined8 uVar2;
  
  memset(param_2,0,0x30);
  if (param_3 == 0) {
    uVar2 = FUN_008c03e0();
    *param_2 = uVar2;
    uVar1 = FUN_008e7e97();
    if ((0x14 < uVar1) && (uVar1 = FUN_008e7e97(), 0x37 < uVar1)) {
      *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)((int)param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)((int)param_2 + 0x14) = *(undefined4 *)(param_1 + 0x20);
      *(undefined1 *)((int)param_2 + 0x17) = 0;
      uVar2 = __allmul(*(uint *)(param_1 + 0x28) + 0xf422c080,
                       (0xbdd3f7f < *(uint *)(param_1 + 0x28)) + '\x02',&DAT_00989680,0);
      param_2[5] = uVar2;
      *(undefined4 *)((int)param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x30);
    }
  }
  return;
}

