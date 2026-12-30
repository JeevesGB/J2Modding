// FUN_00664a70 at 00664a70

void __fastcall FUN_00664a70(undefined4 *param_1)

{
  float fVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *unaff_EDI;
  
  fVar1 = DAT_00768d24;
  iVar3 = *(int *)(in_EAX + 0x38);
  iVar4 = *unaff_EDI * 0x10 + iVar3;
  *param_1 = *(undefined4 *)(*unaff_EDI * 0x10 + iVar3);
  param_1[1] = *(undefined4 *)(iVar4 + 4);
  param_1[2] = *(undefined4 *)(iVar4 + 8);
  param_1[1] = (float)param_1[1] + fVar1;
  iVar4 = unaff_EDI[1] * 0x10 + iVar3;
  param_1[4] = *(undefined4 *)(unaff_EDI[1] * 0x10 + iVar3);
  param_1[5] = *(undefined4 *)(iVar4 + 4);
  param_1[6] = *(undefined4 *)(iVar4 + 8);
  param_1[5] = (float)param_1[5] + fVar1;
  iVar4 = unaff_EDI[2] * 0x10 + iVar3;
  param_1[8] = *(undefined4 *)(unaff_EDI[2] * 0x10 + iVar3);
  param_1[9] = *(undefined4 *)(iVar4 + 4);
  param_1[10] = *(undefined4 *)(iVar4 + 8);
  param_1[9] = (float)param_1[9] + fVar1;
  iVar4 = unaff_EDI[3] * 0x10 + iVar3;
  param_1[0xc] = *(undefined4 *)(unaff_EDI[3] * 0x10 + iVar3);
  param_1[0xd] = *(undefined4 *)(iVar4 + 4);
  param_1[0xe] = *(undefined4 *)(iVar4 + 8);
  param_1[0xd] = (float)param_1[0xd] + fVar1;
  iVar3 = 2;
  puVar2 = param_1 + 2;
  do {
    iVar3 = iVar3 + -1;
    puVar2[0xe] = puVar2[-2];
    puVar2[0xf] = puVar2[-1];
    puVar2[0x10] = *puVar2;
    puVar2[0xf] = (float)puVar2[0xf] - 166.66667;
    puVar2[0x12] = puVar2[2];
    puVar2[0x13] = puVar2[3];
    puVar2[0x14] = puVar2[4];
    puVar2[0x13] = (float)puVar2[0x13] - 166.66667;
    puVar2[0x16] = puVar2[6];
    puVar2[0x17] = puVar2[7];
    puVar2[0x18] = puVar2[8];
    puVar2[0x17] = (float)puVar2[0x17] - 166.66667;
    puVar2[0x1a] = puVar2[10];
    puVar2[0x1b] = puVar2[0xb];
    puVar2[0x1c] = puVar2[0xc];
    puVar2[0x1b] = (float)puVar2[0x1b] - 166.66667;
    puVar2[0x1e] = puVar2[0xe];
    puVar2[0x1f] = puVar2[0xf];
    puVar2[0x20] = puVar2[0x10];
    puVar2[0x1f] = (float)puVar2[0x1f] - 166.66667;
    puVar2[0x22] = puVar2[0x12];
    puVar2[0x23] = puVar2[0x13];
    puVar2[0x24] = puVar2[0x14];
    puVar2[0x23] = (float)puVar2[0x23] - 166.66667;
    puVar2 = puVar2 + 0x18;
  } while (iVar3 != 0);
  return;
}

