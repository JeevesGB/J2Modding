// FUN_004c8978 at 004c8978

undefined4 FUN_004c8978(uint *param_1,undefined4 *param_2)

{
  uint *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *extraout_ECX;
  uint *puVar5;
  undefined4 extraout_ECX_00;
  uint *puVar6;
  int iVar7;
  undefined4 local_4c [18];
  
  puVar1 = param_1;
  if ((param_1 == (uint *)0x0) || (param_2 == (undefined4 *)0x0)) {
    uVar4 = 0;
  }
  else {
    *param_1 = *(uint *)*param_2 & 0xff;
    pcVar2 = (char *)param_2[0x951];
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "";
    }
    FUN_00570060((char *)(param_1 + 1),pcVar2);
    FUN_0045eeec(local_4c);
    FUN_00458177(extraout_ECX);
    puVar5 = param_1 + 0x23;
    puVar6 = param_2 + 0x13;
    param_1 = (uint *)0x3;
    do {
      *puVar5 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar5 = puVar5 + 1;
      param_1 = (uint *)((int)param_1 + -1);
    } while (param_1 != (uint *)0x0);
    puVar5 = puVar1 + 0x26;
    puVar6 = param_2 + 0x16;
    param_1 = (uint *)0x13;
    do {
      *puVar5 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar5 = puVar5 + 1;
      param_1 = (uint *)((int)param_1 + -1);
    } while (param_1 != (uint *)0x0);
    puVar1[0x39] = param_2[0x29];
    puVar1[0x3a] = param_2[0x2a];
    puVar1[0x3b] = param_2[0x2b];
    puVar1[0x3c] = param_2[0x2c];
    puVar1[0x3d] = param_2[0x2d];
    puVar1[0x3e] = param_2[0x2e];
    puVar1[0x3f] = param_2[0x2f];
    puVar1[0x40] = param_2[0x30];
    FUN_004c88d7((int)(param_2 + 0x2d4));
    FUN_004320d2();
    FUN_00570060((char *)(puVar1 + 0x6be),(char *)(param_2 + 0x31));
    puVar1[0x6c1] = param_2[0x34];
    FUN_0046d66e(extraout_ECX_00,(int)(param_2 + 0x38));
    puVar1[0x95d] = param_2[0x2d3];
    puVar1[0x95e] = param_2[0x950];
    puVar6 = puVar1 + 0x95f;
    puVar3 = param_2 + 0x952;
    iVar7 = 0x1f;
    do {
      *(undefined2 *)puVar6 = *(undefined2 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 2);
      puVar6 = (uint *)((int)puVar6 + 2);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    *(undefined1 *)((int)puVar1 + 0x25bf) = *(undefined1 *)((int)param_2 + 0x258b);
    *(undefined1 *)((int)puVar1 + 0x25be) = *(undefined1 *)((int)param_2 + 0x258a);
    *(undefined1 *)((int)puVar1 + 0x25bd) = *(undefined1 *)((int)param_2 + 0x2589);
    *(undefined1 *)(puVar1 + 0x96f) = *(undefined1 *)(param_2 + 0x962);
    puVar1[0x970] = (uint)param_2[0x971] >> 1 & 1;
    puVar1[0x971] = param_2[0x963];
    puVar1[0x972] = param_2[0x964];
    puVar1[0x973] = param_2[0x965];
    puVar1[0x974] = param_2[0x966];
    puVar1[0x975] = param_2[0x96b];
    puVar1[0x976] = param_2[0x96d];
    puVar1[0x977] = param_2[0x971] & 1;
    puVar1[0x978] = param_2[0x96f];
    puVar1[0x979] = param_2[0x970];
    uVar4 = 1;
  }
  return uVar4;
}

