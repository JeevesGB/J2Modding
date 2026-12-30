// FUN_004fc157 at 004fc157

void FUN_004fc157(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = DAT_007992ac;
  *DAT_007992ac = 0;
  iVar3 = 0;
  piVar2 = puVar1 + 1;
  do {
    piVar2[2] = 0;
    *piVar2 = iVar3;
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 3;
  } while (iVar3 < 2);
  return;
}

