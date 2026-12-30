// FUN_004457e1 at 004457e1

void FUN_004457e1(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_EDI;
  int local_8;
  
  local_8 = 1;
  puVar1 = unaff_EDI;
  do {
    FUN_0042a38b((void *)((param_1 - (int)unaff_EDI) + (int)puVar1),puVar1);
    puVar1 = puVar1 + 4;
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  *(undefined4 *)(param_1 + 0x20) = unaff_EDI[8];
  *(undefined4 *)(param_1 + 0x24) = unaff_EDI[9];
  return;
}

