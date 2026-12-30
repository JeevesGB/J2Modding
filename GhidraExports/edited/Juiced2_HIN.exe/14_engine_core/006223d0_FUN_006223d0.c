// FUN_006223d0 at 006223d0

void __fastcall FUN_006223d0(undefined4 param_1,undefined4 *param_2,float param_3)

{
  int *piVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  
  piVar1 = (int *)((*(uint *)(in_EAX + 8) & 1) * 0x20 + 0xc + in_EAX);
  if ((uint)(piVar1[1] - *piVar1 >> 5) < 0x10) {
    FUN_00626fb0();
    return;
  }
  puVar2 = (undefined4 *)*piVar1;
  iVar3 = 0;
  do {
    if (param_3 < (float)puVar2[7]) {
      puVar2[7] = param_3;
      *puVar2 = *unaff_ESI;
      puVar2[1] = unaff_ESI[1];
      puVar2[2] = unaff_ESI[2];
      puVar2[3] = *param_2;
      puVar2[4] = param_2[1];
      puVar2[5] = param_2[2];
      puVar2[6] = param_2[3];
      return;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 8;
  } while (iVar3 < 0x10);
  return;
}

