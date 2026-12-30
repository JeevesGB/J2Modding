// FUN_0064af10 at 0064af10

void FUN_0064af10(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_EAX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *unaff_EDI;
  
  iVar1 = unaff_EDI[2];
  iVar2 = unaff_EDI[1];
  iVar5 = *unaff_EDI * 0x10 + param_1;
  *in_EAX = *(undefined4 *)(*unaff_EDI * 0x10 + param_1);
  puVar4 = (undefined4 *)(iVar2 * 0x10 + param_1);
  in_EAX[1] = *(undefined4 *)(iVar5 + 4);
  puVar3 = (undefined4 *)(iVar1 * 0x10 + param_1);
  in_EAX[2] = *(undefined4 *)(iVar5 + 8);
  in_EAX[4] = *puVar4;
  in_EAX[5] = puVar4[1];
  in_EAX[6] = puVar4[2];
  in_EAX[8] = *puVar3;
  in_EAX[9] = puVar3[1];
  in_EAX[10] = puVar3[2];
  in_EAX[0xc] = unaff_EDI[4];
  in_EAX[0xd] = unaff_EDI[5];
  in_EAX[0xe] = unaff_EDI[6];
  return;
}

