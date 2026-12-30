// FUN_0046a68b at 0046a68b

undefined4 * FUN_0046a68b(undefined4 *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  puVar2 = param_1;
  puVar6 = param_1 + 1;
  FUN_0045ee60();
  FUN_0046d594(param_1 + 0x38);
  FUN_0046a66b((undefined2 *)(param_1 + 0x2d4));
  uVar7 = 0;
  param_1[0x962] = 0;
  param_1[0x967] = 0;
  param_1[0x968] = 0;
  *(undefined1 *)((int)param_1 + 0x258b) = 0xff;
  *(undefined1 *)((int)param_1 + 0x258a) = 0x80;
  *(undefined1 *)((int)param_1 + 0x2589) = 0x80;
  *(undefined1 *)(param_1 + 0x962) = 0x80;
  param_1[0x971] = param_1[0x971] & 0xfffffffd;
  param_1[0x966] = 0x3dcccccd;
  param_1[0x963] = 0;
  param_1[0x964] = 0;
  param_1[0x965] = 0;
  param_1[0x971] = param_1[0x971] & 0xfffffffe;
  param_1[0x96b] = 0;
  param_1[0x96c] = 0;
  param_1[0x969] = 0xc0000000;
  param_1[0x96a] = 0x3f000000;
  param_1[0x96d] = 0x3f800000;
  FUN_00570060((char *)(param_1 + 0x31),(char *)(param_2 + 0x31));
  param_1[0x34] = param_2[0x34];
  param_1[0x96e] = uVar7;
  puVar3 = param_1 + 0x952;
  iVar4 = (int)param_2 - (int)param_1;
  param_1 = (undefined4 *)0x1f;
  do {
    *(undefined2 *)puVar3 = *(undefined2 *)(iVar4 + (int)puVar3);
    puVar3 = (undefined4 *)((int)puVar3 + 2);
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  puVar3 = puVar2 + 0x16;
  param_1 = (undefined4 *)0x13;
  do {
    *puVar3 = *(undefined4 *)((int)puVar3 + iVar4);
    puVar3 = puVar3 + 1;
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  puVar3 = puVar2 + 0x13;
  param_1 = (undefined4 *)0x3;
  do {
    *puVar3 = *(undefined4 *)((int)puVar3 + iVar4);
    puVar3 = puVar3 + 1;
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  FUN_0045eeec(puVar6);
  *(undefined1 *)((int)puVar2 + 0x259f) = *(undefined1 *)((int)param_2 + 0x259f);
  *(undefined1 *)((int)puVar2 + 0x259e) = *(undefined1 *)((int)param_2 + 0x259e);
  *(undefined1 *)((int)puVar2 + 0x259d) = *(undefined1 *)((int)param_2 + 0x259d);
  *(undefined1 *)(puVar2 + 0x967) = *(undefined1 *)(param_2 + 0x967);
  *(undefined1 *)((int)puVar2 + 0x25a3) = *(undefined1 *)((int)param_2 + 0x25a3);
  *(undefined1 *)((int)puVar2 + 0x25a2) = *(undefined1 *)((int)param_2 + 0x25a2);
  *(undefined1 *)((int)puVar2 + 0x25a1) = *(undefined1 *)((int)param_2 + 0x25a1);
  *(undefined1 *)(puVar2 + 0x968) = *(undefined1 *)(param_2 + 0x968);
  puVar2[0x971] = puVar2[0x971] ^ ((int)(param_2[0x971] << 0x1a) >> 0x1a ^ puVar2[0x971]) & 0x38U;
  *(undefined1 *)((int)puVar2 + 0x258b) = *(undefined1 *)((int)param_2 + 0x258b);
  *(undefined1 *)((int)puVar2 + 0x258a) = *(undefined1 *)((int)param_2 + 0x258a);
  *(undefined1 *)((int)puVar2 + 0x2589) = *(undefined1 *)((int)param_2 + 0x2589);
  *(undefined1 *)(puVar2 + 0x962) = *(undefined1 *)(param_2 + 0x962);
  puVar2[0x971] = puVar2[0x971] ^ (puVar2[0x971] ^ param_2[0x971]) & 2;
  puVar2[0x96b] = param_2[0x96b];
  puVar2[0x96c] = param_2[0x96c];
  puVar2[0x971] = puVar2[0x971] ^ (puVar2[0x971] ^ param_2[0x971]) & 1;
  puVar2[0x969] = param_2[0x969];
  puVar2[0x96a] = param_2[0x96a];
  puVar2[0x963] = param_2[0x963];
  puVar2[0x964] = param_2[0x964];
  puVar2[0x965] = param_2[0x965];
  puVar2[0x966] = param_2[0x966];
  puVar2[0x96d] = param_2[0x96d];
  *puVar2 = *param_2;
  puVar2[0x951] = 0;
  pcVar5 = (char *)param_2[0x951];
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "";
  }
  FUN_0040cb25(pcVar5);
  puVar2[0x96e] = param_2[0x96e];
  puVar6 = param_2 + 0x38;
  puVar3 = puVar2 + 0x38;
  for (iVar4 = 0x29b; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2[0x96f] = param_2[0x96f];
  puVar2[0x970] = param_2[0x970];
  pbVar1 = (byte *)(puVar2 + 0x36);
  puVar2[0x2c] = param_2[0x2c];
  puVar2[0x2a] = param_2[0x2a];
  puVar2[0x29] = param_2[0x29];
  puVar2[0x2b] = param_2[0x2b];
  puVar2[0x30] = param_2[0x30];
  puVar2[0x2e] = param_2[0x2e];
  puVar2[0x2d] = param_2[0x2d];
  uVar7 = param_2[0x2f];
  puVar2[0x37] = puVar2[0x37] & 0xfffffffe;
  puVar2[0x2f] = uVar7;
  *pbVar1 = *pbVar1 ^ ((char)(*(char *)(param_2 + 0x36) * '\x02') >> 1 ^ *pbVar1) & 0x7f;
  puVar2[0x35] = param_2[0x35];
  puVar2[0x2d3] = param_2[0x2d3];
  FUN_0046b176((int)(param_2 + 0x2d4));
  puVar2[0x971] = puVar2[0x971] & 0xfffffffb;
  return puVar2;
}

