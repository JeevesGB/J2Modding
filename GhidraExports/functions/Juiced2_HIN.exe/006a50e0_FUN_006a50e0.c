// FUN_006a50e0 at 006a50e0

void __fastcall FUN_006a50e0(undefined4 param_1,int param_2)

{
  int in_EAX;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int unaff_ESI;
  int iVar4;
  
  iVar3 = 2;
  puVar1 = (undefined4 *)(in_EAX + 0x18);
  piVar2 = (int *)(param_2 + 8);
  do {
    iVar4 = piVar2[-2] * 0x10 + unaff_ESI;
    puVar1[-6] = *(undefined4 *)(piVar2[-2] * 0x10 + unaff_ESI);
    puVar1[-5] = *(undefined4 *)(iVar4 + 4);
    puVar1[-4] = *(undefined4 *)(iVar4 + 8);
    iVar4 = piVar2[-1] * 0x10 + unaff_ESI;
    puVar1[-2] = *(undefined4 *)(piVar2[-1] * 0x10 + unaff_ESI);
    puVar1[-1] = *(undefined4 *)(iVar4 + 4);
    *puVar1 = *(undefined4 *)(iVar4 + 8);
    iVar4 = *piVar2 * 0x10 + unaff_ESI;
    puVar1[2] = *(undefined4 *)(*piVar2 * 0x10 + unaff_ESI);
    puVar1[3] = *(undefined4 *)(iVar4 + 4);
    puVar1[4] = *(undefined4 *)(iVar4 + 8);
    iVar4 = piVar2[1] * 0x10 + unaff_ESI;
    puVar1[6] = *(undefined4 *)(piVar2[1] * 0x10 + unaff_ESI);
    puVar1[7] = *(undefined4 *)(iVar4 + 4);
    puVar1[8] = *(undefined4 *)(iVar4 + 8);
    iVar4 = piVar2[2] * 0x10 + unaff_ESI;
    puVar1[10] = *(undefined4 *)(piVar2[2] * 0x10 + unaff_ESI);
    puVar1[0xb] = *(undefined4 *)(iVar4 + 4);
    puVar1[0xc] = *(undefined4 *)(iVar4 + 8);
    iVar4 = piVar2[3] * 0x10 + unaff_ESI;
    puVar1[0xe] = *(undefined4 *)(piVar2[3] * 0x10 + unaff_ESI);
    puVar1[0xf] = *(undefined4 *)(iVar4 + 4);
    puVar1[0x10] = *(undefined4 *)(iVar4 + 8);
    iVar4 = piVar2[4] * 0x10 + unaff_ESI;
    puVar1[0x12] = *(undefined4 *)(piVar2[4] * 0x10 + unaff_ESI);
    puVar1[0x13] = *(undefined4 *)(iVar4 + 4);
    puVar1[0x14] = *(undefined4 *)(iVar4 + 8);
    iVar4 = piVar2[5] * 0x10 + unaff_ESI;
    iVar3 = iVar3 + -1;
    puVar1[0x16] = *(undefined4 *)(piVar2[5] * 0x10 + unaff_ESI);
    puVar1[0x17] = *(undefined4 *)(iVar4 + 4);
    puVar1[0x18] = *(undefined4 *)(iVar4 + 8);
    puVar1 = puVar1 + 0x20;
    piVar2 = piVar2 + 8;
  } while (iVar3 != 0);
  return;
}

