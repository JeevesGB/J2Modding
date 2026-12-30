// FUN_008f8b58 at 008f8b58

void __thiscall FUN_008f8b58(int *param_1,undefined4 param_2,ushort *param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  
  bVar1 = (byte)param_3[1];
  if ((bVar1 != 0) && (bVar1 != 1)) {
    if ((5 < bVar1) && ((*param_3 & 8) == 0)) {
      *param_3 = *param_3 | 8;
      FUN_008f87ef(param_2,param_3,param_4);
    }
    (**(code **)(*param_1 + 0x40))(*(undefined4 *)(param_3 + 2));
    uVar2 = param_3[1];
    *(undefined1 *)(param_3 + 1) = 1;
    *(undefined1 *)((int)param_3 + 3) = 0;
    *param_3 = *param_3 & 0x97;
    param_3[10] = 0;
    param_3[0xb] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[0x24] = 0;
    param_3[0x25] = 0;
    param_3[0x26] = 0;
    param_3[0x27] = 0;
    param_3[0x28] = 0;
    param_3[0x29] = 0;
    param_3[0x2a] = 0;
    param_3[0x2b] = 0;
    FUN_008fe5bc(param_3 + 0x1a,0xffffffff);
    FUN_008fe5a0();
    if ((*param_3 & 0x80) != 0) {
      param_3[0x5e] = 0;
      param_3[0x5f] = 0;
      param_3[0x60] = 0;
    }
    if ((char)uVar2 == '\b') {
      FUN_008f73e1();
    }
    uVar2 = *param_3;
    if ((uVar2 & 2) != 0) {
      param_3[0x5e] = 0;
      param_3[0x5f] = 0;
      param_3[0x60] = 0;
    }
    if (((uVar2 & 4) != 0) && (param_3[0x74] = 0, param_3[0x75] = 0, *(int *)(param_3 + 0x98) != 0))
    {
      FUN_00901e45(param_3);
    }
    if ((ushort *)param_1[0x113] == param_3) {
      param_1[0x112] = 1;
    }
    if ((ushort *)param_1[0x287] == param_3) {
      param_1[0x287] = 0;
    }
    param_1[0x10d] = param_1[0x10d] + 1;
  }
  return;
}

