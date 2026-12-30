// FUN_004fded7 at 004fded7

void FUN_004fded7(void)

{
  undefined4 in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *unaff_ESI;
  int local_c;
  undefined4 *local_8;
  
  *unaff_ESI = in_EAX;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = 7;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x10714,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0x8a;
    puVar2 = puVar2 + 1;
    local_c = 0x89;
    local_8 = puVar2;
    do {
      FUN_004fdf64((int)local_8);
      local_8 = local_8 + 0x7a;
      local_c = local_c + -1;
    } while (-1 < local_c);
  }
  unaff_ESI[3] = puVar2;
  iVar4 = 0;
  iVar3 = 0;
  do {
    *(int *)(iVar3 + unaff_ESI[3]) = iVar4;
    *(undefined4 *)(iVar3 + 4 + unaff_ESI[3]) = 0;
    iVar3 = iVar3 + 0x1e8;
    iVar4 = iVar4 + 1;
  } while (iVar3 < 0x10710);
  unaff_ESI[4] = 0;
  return;
}

