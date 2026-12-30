// FUN_008e325d at 008e325d

void FUN_008e325d(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  memset(param_2,0,0x60);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  *(undefined1 *)(param_2 + 10) = *(undefined1 *)(param_1 + 9);
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  uVar1 = __allmul(param_1[4] + 0xf422c080,(0xbdd3f7f < (uint)param_1[4]) + '\x02',&DAT_00989680,0);
  *(undefined8 *)(param_2 + 4) = uVar1;
  param_2[6] = param_1[5];
  param_2[7] = param_1[6];
  param_2[8] = param_1[7];
  *(undefined2 *)(param_2 + 9) = *(undefined2 *)(param_1 + 8);
  *(undefined2 *)((int)param_2 + 0x26) = *(undefined2 *)((int)param_1 + 0x22);
  strncpy((char *)((int)param_2 + 0x29),(char *)((int)param_1 + 0x25),0xf);
  return;
}

