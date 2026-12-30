// FUN_0046ad64 at 0046ad64

void __thiscall FUN_0046ad64(void *this,undefined4 *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  *(undefined1 *)((int)param_1 + 0x258b) = 0xff;
  *(undefined1 *)((int)param_1 + 0x258a) = 0x80;
  *(undefined1 *)((int)param_1 + 0x2589) = 0x80;
  *(undefined1 *)(param_1 + 0x962) = 0x80;
  param_1[0x971] = param_1[0x971] & 0xfffffffd;
  param_1[0x966] = 0x3dcccccd;
  param_1[0x963] = 0;
  param_1[0x964] = 0;
  param_1[0x965] = 0;
  param_1[0x96b] = 0;
  param_1[0x971] = param_1[0x971] & 0xfffffffe;
  param_1[0x96c] = 0;
  param_1[0x969] = 0xc0000000;
  param_1[0x96a] = 0x3f000000;
  param_1[0x96d] = 0x3f800000;
  param_1[0x96e] = 0;
  FUN_00458157(this,(char *)(param_2 + 0x31));
  param_1[0x34] = param_2[0x34];
  puVar3 = param_1 + 0x952;
  iVar5 = (int)param_2 - (int)param_1;
  iVar6 = 0x1f;
  do {
    *(undefined2 *)puVar3 = *(undefined2 *)(iVar5 + (int)puVar3);
    puVar3 = (undefined4 *)((int)puVar3 + 2);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  puVar3 = param_1 + 0x16;
  iVar6 = 0x13;
  do {
    *puVar3 = *(undefined4 *)((int)puVar3 + iVar5);
    puVar3 = puVar3 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  puVar3 = param_1 + 0x13;
  iVar6 = 3;
  do {
    *puVar3 = *(undefined4 *)((int)puVar3 + iVar5);
    puVar3 = puVar3 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  FUN_0045eeec(param_1 + 1);
  *(undefined1 *)((int)param_1 + 0x259f) = *(undefined1 *)((int)param_2 + 0x259f);
  *(undefined1 *)((int)param_1 + 0x259e) = *(undefined1 *)((int)param_2 + 0x259e);
  *(undefined1 *)((int)param_1 + 0x259d) = *(undefined1 *)((int)param_2 + 0x259d);
  *(undefined1 *)(param_1 + 0x967) = *(undefined1 *)(param_2 + 0x967);
  *(undefined1 *)((int)param_1 + 0x25a3) = *(undefined1 *)((int)param_2 + 0x25a3);
  *(undefined1 *)((int)param_1 + 0x25a2) = *(undefined1 *)((int)param_2 + 0x25a2);
  *(undefined1 *)((int)param_1 + 0x25a1) = *(undefined1 *)((int)param_2 + 0x25a1);
  *(undefined1 *)(param_1 + 0x968) = *(undefined1 *)(param_2 + 0x968);
  param_1[0x971] = param_1[0x971] ^ ((int)(param_2[0x971] << 0x1a) >> 0x1a ^ param_1[0x971]) & 0x38U
  ;
  *(undefined1 *)((int)param_1 + 0x258b) = *(undefined1 *)((int)param_2 + 0x258b);
  *(undefined1 *)((int)param_1 + 0x258a) = *(undefined1 *)((int)param_2 + 0x258a);
  *(undefined1 *)((int)param_1 + 0x2589) = *(undefined1 *)((int)param_2 + 0x2589);
  *(undefined1 *)(param_1 + 0x962) = *(undefined1 *)(param_2 + 0x962);
  param_1[0x971] = param_1[0x971] ^ (param_2[0x971] ^ param_1[0x971]) & 2;
  param_1[0x96b] = param_2[0x96b];
  param_1[0x96c] = param_2[0x96c];
  param_1[0x971] = param_1[0x971] ^ (param_2[0x971] ^ param_1[0x971]) & 1;
  param_1[0x969] = param_2[0x969];
  param_1[0x96a] = param_2[0x96a];
  param_1[0x963] = param_2[0x963];
  param_1[0x964] = param_2[0x964];
  param_1[0x965] = param_2[0x965];
  param_1[0x966] = param_2[0x966];
  param_1[0x96d] = param_2[0x96d];
  *param_1 = *param_2;
  pcVar4 = (char *)param_2[0x951];
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  FUN_0040cb25(pcVar4);
  param_1[0x96e] = param_2[0x96e];
  puVar3 = param_2 + 0x38;
  puVar7 = param_1 + 0x38;
  for (iVar6 = 0x29b; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar7 = puVar7 + 1;
  }
  param_1[0x96f] = param_2[0x96f];
  param_1[0x970] = param_2[0x970];
  pbVar1 = (byte *)(param_1 + 0x36);
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x29] = param_2[0x29];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x30] = param_2[0x30];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2d] = param_2[0x2d];
  uVar2 = param_2[0x2f];
  param_1[0x37] = param_1[0x37] & 0xfffffffe;
  param_1[0x2f] = uVar2;
  *pbVar1 = *pbVar1 ^ ((char)(*(char *)(param_2 + 0x36) * '\x02') >> 1 ^ *pbVar1) & 0x7f;
  param_1[0x35] = param_2[0x35];
  param_1[0x2d3] = param_2[0x2d3];
  FUN_0046b176((int)(param_2 + 0x2d4));
  return;
}

