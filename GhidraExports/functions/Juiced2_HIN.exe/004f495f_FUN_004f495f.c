// FUN_004f495f at 004f495f

void FUN_004f495f(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = DAT_007992a4;
  puVar2 = DAT_007992a0;
  DAT_007992a4[1] = 0;
  *puVar1 = 0;
  *puVar2 = 0;
  iVar3 = 0;
  puVar2 = puVar2 + 3;
  do {
    *puVar2 = 0xffffffff;
    puVar2[1] = 0xffffffff;
    puVar2[-2] = iVar3;
    puVar2[-1] = 0;
    puVar2[6] = 0;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 9;
  } while (iVar3 < 8);
  return;
}

