// FUN_004fc13a at 004fc13a

void FUN_004fc13a(void)

{
  undefined4 *in_EAX;
  int *piVar1;
  int iVar2;
  
  *in_EAX = 0;
  iVar2 = 0;
  piVar1 = in_EAX + 1;
  DAT_007992ac = in_EAX;
  do {
    piVar1[2] = 0;
    *piVar1 = iVar2;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 3;
  } while (iVar2 < 2);
  return;
}

